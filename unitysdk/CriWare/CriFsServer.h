#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriMonoBehaviour.h"

namespace CriWare { class CriFsBindRequest; }
namespace CriWare { class CriFsBinder; }
namespace CriWare { class CriFsInstallRequest; }
namespace CriWare { class CriFsLoadAssetBundleRequest; }
namespace CriWare { class CriFsLoadFileRequest; }
namespace CriWare { class CriFsRequest; }
namespace CriWare { class CriFsRequest_DoneDelegate; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CRIWARE_CRIFSSERVER_ADDREQUEST_OFFSET UNITYSDK_OFFSET(0xD905080)
#define CRIWARE_CRIFSSERVER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD905A10)
#define CRIWARE_CRIFSSERVER_BINDCPK_OFFSET UNITYSDK_OFFSET(0xD905150)
#define CRIWARE_CRIFSSERVER_BINDDIRECTORY_OFFSET UNITYSDK_OFFSET(0xD906210)
#define CRIWARE_CRIFSSERVER_BINDFILE_OFFSET UNITYSDK_OFFSET(0xD904CB0)
#define CRIWARE_CRIFSSERVER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD9051D0)
#define CRIWARE_CRIFSSERVER_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD905130)
#define CRIWARE_CRIFSSERVER_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0xD905430)
#define CRIWARE_CRIFSSERVER_DESTROYINSTANCE_OFFSET UNITYSDK_OFFSET(0xD906160)
#define CRIWARE_CRIFSSERVER_GET_INSTALLBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0xD905140)
#define CRIWARE_CRIFSSERVER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD905410)
#define CRIWARE_CRIFSSERVER_INSTALL_OFFSET UNITYSDK_OFFSET(0xD906070)
#define CRIWARE_CRIFSSERVER_LOADASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0xD905E90)
#define CRIWARE_CRIFSSERVER_LOADFILE_OFFSET UNITYSDK_OFFSET(0xD905700)
#define CRIWARE_CRIFSSERVER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD905CC0)
#define CRIWARE_CRIFSSERVER_SET_INSTALLBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0xD905A00)
#define CRIWARE_CRIFSSERVER_WEBINSTALL_OFFSET UNITYSDK_OFFSET(0xD906290)
#define CRIWARE_CRIFSSERVER__CTOR_OFFSET UNITYSDK_OFFSET(0xD906000)

namespace CriWare
{
	inline static constexpr unsigned int CriFsServer_TypeDefinitionIndex = 57289;

	class CriFsServer : public ::CriWare::CriMonoBehaviour
	{
	public:
		static ::CriWare::CriFsServer** StaticGet__instance()
		{
			return (::CriWare::CriFsServer**)Il2CppClass::FromTypeDefinitionIndex(CriFsServer_TypeDefinitionIndex)->GetStaticField(0x215D8, 2);
		}
		::System::Collections::Generic::List_1<::CriWare::CriFsRequest*>* requestList; // 0x30
		::System::Int32 _installBufferSize_k__BackingField; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER__CTOR_OFFSET))(this);
		}

		::CriWare::CriFsBindRequest* BindFile(::CriWare::CriFsBinder* B44796793EBF876A, ::CriWare::CriFsBinder* AC25C3EF8667E54E, ::System::String* F3750C4E81B54C2E)
		{
			return ((::CriWare::CriFsBindRequest*(*)(::PVOID, ::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_BINDFILE_OFFSET))(this, B44796793EBF876A, AC25C3EF8667E54E, F3750C4E81B54C2E);
		}

		::System::Void CriInternalLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_CRIINTERNALLATEUPDATE_OFFSET))(this);
		}

		::System::Int32 get_installBufferSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_GET_INSTALLBUFFERSIZE_OFFSET))(this);
		}

		::CriWare::CriFsBindRequest* BindCpk(::CriWare::CriFsBinder* B44796793EBF876A, ::CriWare::CriFsBinder* AC25C3EF8667E54E, ::System::String* F3750C4E81B54C2E)
		{
			return ((::CriWare::CriFsBindRequest*(*)(::PVOID, ::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_BINDCPK_OFFSET))(this, B44796793EBF876A, AC25C3EF8667E54E, F3750C4E81B54C2E);
		}

		static ::System::Void CreateInstance()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_CREATEINSTANCE_OFFSET))();
		}

		static ::CriWare::CriFsServer* get_instance()
		{
			return ((::CriWare::CriFsServer*(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_GET_INSTANCE_OFFSET))();
		}

		::System::Void CriInternalUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_CRIINTERNALUPDATE_OFFSET))(this);
		}

		::System::Void AddRequest(::CriWare::CriFsRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriFsRequest*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_ADDREQUEST_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::CriWare::CriFsLoadFileRequest* LoadFile(::CriWare::CriFsBinder* F1A182D74335DC43, ::System::String* F3750C4E81B54C2E, ::CriWare::CriFsRequest_DoneDelegate* F35BCD8A6EA401DF, ::System::Int32 EEB971F457D0C735)
		{
			return ((::CriWare::CriFsLoadFileRequest*(*)(::PVOID, ::CriWare::CriFsBinder*, ::System::String*, ::CriWare::CriFsRequest_DoneDelegate*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_LOADFILE_OFFSET))(this, F1A182D74335DC43, F3750C4E81B54C2E, F35BCD8A6EA401DF, EEB971F457D0C735);
		}

		::System::Void set_installBufferSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_SET_INSTALLBUFFERSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_ONDESTROY_OFFSET))(this);
		}

		::CriWare::CriFsLoadAssetBundleRequest* LoadAssetBundle(::CriWare::CriFsBinder* F1A182D74335DC43, ::System::String* F3750C4E81B54C2E, ::System::Int32 EEB971F457D0C735)
		{
			return ((::CriWare::CriFsLoadAssetBundleRequest*(*)(::PVOID, ::CriWare::CriFsBinder*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_LOADASSETBUNDLE_OFFSET))(this, F1A182D74335DC43, F3750C4E81B54C2E, EEB971F457D0C735);
		}

		::CriWare::CriFsInstallRequest* Install(::CriWare::CriFsBinder* AC25C3EF8667E54E, ::System::String* A35A3021FB77E780, ::System::String* F2B9A4F5BCC2360A, ::CriWare::CriFsRequest_DoneDelegate* F35BCD8A6EA401DF)
		{
			return ((::CriWare::CriFsInstallRequest*(*)(::PVOID, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::CriWare::CriFsRequest_DoneDelegate*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_INSTALL_OFFSET))(this, AC25C3EF8667E54E, A35A3021FB77E780, F2B9A4F5BCC2360A, F35BCD8A6EA401DF);
		}

		static ::System::Void DestroyInstance()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_DESTROYINSTANCE_OFFSET))();
		}

		::CriWare::CriFsBindRequest* BindDirectory(::CriWare::CriFsBinder* B44796793EBF876A, ::CriWare::CriFsBinder* AC25C3EF8667E54E, ::System::String* F3750C4E81B54C2E)
		{
			return ((::CriWare::CriFsBindRequest*(*)(::PVOID, ::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_BINDDIRECTORY_OFFSET))(this, B44796793EBF876A, AC25C3EF8667E54E, F3750C4E81B54C2E);
		}

		::CriWare::CriFsInstallRequest* WebInstall(::System::String* A35A3021FB77E780, ::System::String* F2B9A4F5BCC2360A, ::CriWare::CriFsRequest_DoneDelegate* F35BCD8A6EA401DF)
		{
			return ((::CriWare::CriFsInstallRequest*(*)(::PVOID, ::System::String*, ::System::String*, ::CriWare::CriFsRequest_DoneDelegate*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSSERVER_WEBINSTALL_OFFSET))(this, A35A3021FB77E780, F2B9A4F5BCC2360A, F35BCD8A6EA401DF);
		}
	};
}
