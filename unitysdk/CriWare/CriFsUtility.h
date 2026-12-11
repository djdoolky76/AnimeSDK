#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CriWare { class CriFsBindRequest; }
namespace CriWare { class CriFsBinder; }
namespace CriWare { class CriFsInstallRequest; }
namespace CriWare { class CriFsLoadAssetBundleRequest; }
namespace CriWare { class CriFsLoadFileRequest; }
namespace CriWare { class CriFsRequest_DoneDelegate; }
namespace System { class String; }

#define CRIWARE_CRIFSUTILITY_BINDCPK_1_OFFSET UNITYSDK_OFFSET(0xD91AEC0)
#define CRIWARE_CRIFSUTILITY_BINDCPK_OFFSET UNITYSDK_OFFSET(0xD91AE40)
#define CRIWARE_CRIFSUTILITY_BINDDIRECTORY_1_OFFSET UNITYSDK_OFFSET(0xD91B110)
#define CRIWARE_CRIFSUTILITY_BINDDIRECTORY_OFFSET UNITYSDK_OFFSET(0xD91AAF0)
#define CRIWARE_CRIFSUTILITY_BINDFILE_1_OFFSET UNITYSDK_OFFSET(0xD91AA10)
#define CRIWARE_CRIFSUTILITY_BINDFILE_OFFSET UNITYSDK_OFFSET(0xD91A910)
#define CRIWARE_CRIFSUTILITY_CRIWARE25339C14_OFFSET UNITYSDK_OFFSET(0xD91A870)
#define CRIWARE_CRIFSUTILITY_CRIWARE4086AEC2_OFFSET UNITYSDK_OFFSET(0xD91ADA0)
#define CRIWARE_CRIFSUTILITY_CRIWAREBD435512_OFFSET UNITYSDK_OFFSET(0xD91AB70)
#define CRIWARE_CRIFSUTILITY_INSTALL_1_OFFSET UNITYSDK_OFFSET(0xD91AF50)
#define CRIWARE_CRIFSUTILITY_INSTALL_2_OFFSET UNITYSDK_OFFSET(0xD91B030)
#define CRIWARE_CRIFSUTILITY_INSTALL_3_OFFSET UNITYSDK_OFFSET(0xD91B0C0)
#define CRIWARE_CRIFSUTILITY_INSTALL_OFFSET UNITYSDK_OFFSET(0xD91AAA0)
#define CRIWARE_CRIFSUTILITY_LOADASSETBUNDLE_1_OFFSET UNITYSDK_OFFSET(0xD91AC90)
#define CRIWARE_CRIFSUTILITY_LOADASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0xD91AC10)
#define CRIWARE_CRIFSUTILITY_LOADFILE_1_OFFSET UNITYSDK_OFFSET(0xD91A990)
#define CRIWARE_CRIFSUTILITY_LOADFILE_2_OFFSET UNITYSDK_OFFSET(0xD91AFA0)
#define CRIWARE_CRIFSUTILITY_LOADFILE_OFFSET UNITYSDK_OFFSET(0xD91A740)
#define CRIWARE_CRIFSUTILITY_SETPATHSEPARATOR_OFFSET UNITYSDK_OFFSET(0xD91AD10)
#define CRIWARE_CRIFSUTILITY_SETPROXYSERVER_OFFSET UNITYSDK_OFFSET(0xD91A7D0)
#define CRIWARE_CRIFSUTILITY_SETUSERAGENTSTRING_OFFSET UNITYSDK_OFFSET(0xD90CFA0)
#define CRIWARE_CRIFSUTILITY_WEBINSTALL_OFFSET UNITYSDK_OFFSET(0xD91B080)

namespace CriWare
{
	inline static constexpr unsigned int CriFsUtility_TypeDefinitionIndex = 57381;

	class CriFsUtility : public ::System::Object
	{
	public:
		// static const ::System::Int32 DefaultReadUnitSize = 0x100000; // 0x0

		static ::CriWare::CriFsLoadFileRequest* LoadFile(::System::String* F3750C4E81B54C2E, ::CriWare::CriFsRequest_DoneDelegate* F35BCD8A6EA401DF, ::System::Int32 EEB971F457D0C735)
		{
			return ((::CriWare::CriFsLoadFileRequest*(*)(::System::String*, ::CriWare::CriFsRequest_DoneDelegate*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_LOADFILE_OFFSET))(F3750C4E81B54C2E, F35BCD8A6EA401DF, EEB971F457D0C735);
		}

		static ::System::Void SetProxyServer(::System::String* BF9A19D7E36FC676, ::System::UInt16 B1DBDBA5F3B4B7C7)
		{
			return ((::System::Void(*)(::System::String*, ::System::UInt16))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_SETPROXYSERVER_OFFSET))(BF9A19D7E36FC676, B1DBDBA5F3B4B7C7);
		}

		static ::CriWare::CriFsBindRequest* BindFile(::CriWare::CriFsBinder* B44796793EBF876A, ::System::String* A35A3021FB77E780)
		{
			return ((::CriWare::CriFsBindRequest*(*)(::CriWare::CriFsBinder*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_BINDFILE_OFFSET))(B44796793EBF876A, A35A3021FB77E780);
		}

		static ::CriWare::CriFsLoadFileRequest* LoadFile_1(::System::String* F3750C4E81B54C2E, ::System::Int32 EEB971F457D0C735)
		{
			return ((::CriWare::CriFsLoadFileRequest*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_LOADFILE_1_OFFSET))(F3750C4E81B54C2E, EEB971F457D0C735);
		}

		static ::System::Boolean CRIWARE25339C14(::System::String* BF9A19D7E36FC676, ::System::UInt16 B1DBDBA5F3B4B7C7)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::UInt16))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_CRIWARE25339C14_OFFSET))(BF9A19D7E36FC676, B1DBDBA5F3B4B7C7);
		}

		static ::CriWare::CriFsBindRequest* BindFile_1(::CriWare::CriFsBinder* B44796793EBF876A, ::CriWare::CriFsBinder* AC25C3EF8667E54E, ::System::String* A35A3021FB77E780)
		{
			return ((::CriWare::CriFsBindRequest*(*)(::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_BINDFILE_1_OFFSET))(B44796793EBF876A, AC25C3EF8667E54E, A35A3021FB77E780);
		}

		static ::CriWare::CriFsInstallRequest* Install(::CriWare::CriFsBinder* AC25C3EF8667E54E, ::System::String* A35A3021FB77E780, ::System::String* F2B9A4F5BCC2360A, ::CriWare::CriFsRequest_DoneDelegate* F652A7917AC2EEA9)
		{
			return ((::CriWare::CriFsInstallRequest*(*)(::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::CriWare::CriFsRequest_DoneDelegate*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_INSTALL_OFFSET))(AC25C3EF8667E54E, A35A3021FB77E780, F2B9A4F5BCC2360A, F652A7917AC2EEA9);
		}

		static ::CriWare::CriFsBindRequest* BindDirectory(::CriWare::CriFsBinder* B44796793EBF876A, ::System::String* A35A3021FB77E780)
		{
			return ((::CriWare::CriFsBindRequest*(*)(::CriWare::CriFsBinder*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_BINDDIRECTORY_OFFSET))(B44796793EBF876A, A35A3021FB77E780);
		}

		static ::System::Void SetUserAgentString(::System::String* AEED885C8267DAF5)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_SETUSERAGENTSTRING_OFFSET))(AEED885C8267DAF5);
		}

		static ::CriWare::CriFsLoadAssetBundleRequest* LoadAssetBundle(::System::String* F3750C4E81B54C2E, ::System::Int32 EEB971F457D0C735)
		{
			return ((::CriWare::CriFsLoadAssetBundleRequest*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_LOADASSETBUNDLE_OFFSET))(F3750C4E81B54C2E, EEB971F457D0C735);
		}

		static ::System::Void SetPathSeparator(::System::String* A9381041F1373AA2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_SETPATHSEPARATOR_OFFSET))(A9381041F1373AA2);
		}

		static ::System::Boolean CRIWARE4086AEC2(::System::String* A9381041F1373AA2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_CRIWARE4086AEC2_OFFSET))(A9381041F1373AA2);
		}

		static ::CriWare::CriFsBindRequest* BindCpk(::CriWare::CriFsBinder* B44796793EBF876A, ::System::String* A35A3021FB77E780)
		{
			return ((::CriWare::CriFsBindRequest*(*)(::CriWare::CriFsBinder*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_BINDCPK_OFFSET))(B44796793EBF876A, A35A3021FB77E780);
		}

		static ::CriWare::CriFsInstallRequest* Install_1(::System::String* A35A3021FB77E780, ::System::String* F2B9A4F5BCC2360A)
		{
			return ((::CriWare::CriFsInstallRequest*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_INSTALL_1_OFFSET))(A35A3021FB77E780, F2B9A4F5BCC2360A);
		}

		static ::CriWare::CriFsLoadAssetBundleRequest* LoadAssetBundle_1(::CriWare::CriFsBinder* F1A182D74335DC43, ::System::String* F3750C4E81B54C2E, ::System::Int32 EEB971F457D0C735)
		{
			return ((::CriWare::CriFsLoadAssetBundleRequest*(*)(::CriWare::CriFsBinder*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_LOADASSETBUNDLE_1_OFFSET))(F1A182D74335DC43, F3750C4E81B54C2E, EEB971F457D0C735);
		}

		static ::CriWare::CriFsLoadFileRequest* LoadFile_2(::CriWare::CriFsBinder* F1A182D74335DC43, ::System::String* F3750C4E81B54C2E, ::System::Int32 EEB971F457D0C735)
		{
			return ((::CriWare::CriFsLoadFileRequest*(*)(::CriWare::CriFsBinder*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_LOADFILE_2_OFFSET))(F1A182D74335DC43, F3750C4E81B54C2E, EEB971F457D0C735);
		}

		static ::CriWare::CriFsInstallRequest* Install_2(::CriWare::CriFsBinder* AC25C3EF8667E54E, ::System::String* A35A3021FB77E780, ::System::String* F2B9A4F5BCC2360A)
		{
			return ((::CriWare::CriFsInstallRequest*(*)(::CriWare::CriFsBinder*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_INSTALL_2_OFFSET))(AC25C3EF8667E54E, A35A3021FB77E780, F2B9A4F5BCC2360A);
		}

		static ::CriWare::CriFsInstallRequest* WebInstall(::System::String* A35A3021FB77E780, ::System::String* F2B9A4F5BCC2360A, ::CriWare::CriFsRequest_DoneDelegate* F652A7917AC2EEA9)
		{
			return ((::CriWare::CriFsInstallRequest*(*)(::System::String*, ::System::String*, ::CriWare::CriFsRequest_DoneDelegate*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_WEBINSTALL_OFFSET))(A35A3021FB77E780, F2B9A4F5BCC2360A, F652A7917AC2EEA9);
		}

		static ::System::Boolean CRIWAREBD435512(::System::String* AEED885C8267DAF5)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_CRIWAREBD435512_OFFSET))(AEED885C8267DAF5);
		}

		static ::CriWare::CriFsInstallRequest* Install_3(::System::String* A35A3021FB77E780, ::System::String* F2B9A4F5BCC2360A, ::CriWare::CriFsRequest_DoneDelegate* F652A7917AC2EEA9)
		{
			return ((::CriWare::CriFsInstallRequest*(*)(::System::String*, ::System::String*, ::CriWare::CriFsRequest_DoneDelegate*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_INSTALL_3_OFFSET))(A35A3021FB77E780, F2B9A4F5BCC2360A, F652A7917AC2EEA9);
		}

		static ::CriWare::CriFsBindRequest* BindDirectory_1(::CriWare::CriFsBinder* B44796793EBF876A, ::CriWare::CriFsBinder* AC25C3EF8667E54E, ::System::String* A35A3021FB77E780)
		{
			return ((::CriWare::CriFsBindRequest*(*)(::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_BINDDIRECTORY_1_OFFSET))(B44796793EBF876A, AC25C3EF8667E54E, A35A3021FB77E780);
		}

		static ::CriWare::CriFsBindRequest* BindCpk_1(::CriWare::CriFsBinder* B44796793EBF876A, ::CriWare::CriFsBinder* AC25C3EF8667E54E, ::System::String* A35A3021FB77E780)
		{
			return ((::CriWare::CriFsBindRequest*(*)(::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSUTILITY_BINDCPK_1_OFFSET))(B44796793EBF876A, AC25C3EF8667E54E, A35A3021FB77E780);
		}
	};
}
