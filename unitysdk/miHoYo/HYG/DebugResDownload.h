#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class A369991666AFE701;
class FADF05599B6ACC09;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }

#define MIHOYO_HYG_DEBUGRESDOWNLOAD_ADDDOWNLOADINFO_OFFSET UNITYSDK_OFFSET(0xB0441E0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_CLEARTMPDIR_OFFSET UNITYSDK_OFFSET(0xB044F60)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_CREATENEWDOWNLOADPROVIDER_OFFSET UNITYSDK_OFFSET(0xB044010)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_GETCURDATAVERSION_OFFSET UNITYSDK_OFFSET(0xB045310)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_GETLINKSFROMURL_OFFSET UNITYSDK_OFFSET(0xB044660)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_GETNETWORKDISKVERSIONS_OFFSET UNITYSDK_OFFSET(0xB044DF0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_MOVEDOWNLOADFILESTOSTREAMINGASSETS_OFFSET UNITYSDK_OFFSET(0xB0450A0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_NEEDINPUTPASSWORD_OFFSET UNITYSDK_OFFSET(0xB045250)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_PARSERESPONSESTR_OFFSET UNITYSDK_OFFSET(0xB044770)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_PULLDATAFROMDISK_OFFSET UNITYSDK_OFFSET(0xB043DA0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_SETPASSWORD_OFFSET UNITYSDK_OFFSET(0xB0445B0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_STARTDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xB0443C0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_START_OFFSET UNITYSDK_OFFSET(0xB044CE0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD__CTOR_OFFSET UNITYSDK_OFFSET(0xB044DD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DebugResDownload_TypeDefinitionIndex = 6007;

	class DebugResDownload : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* networkDiskUrl; // 0x0
		// static const ::System::String* relativePath; // 0x0
		// static const ::System::Int32 showCount = 0x14; // 0x0
		::System::String* _loginName; // 0x20
		::System::String* _password; // 0x28
		::FADF05599B6ACC09* _downloadProvider; // 0x30
		::A369991666AFE701* _dataInformer; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD__CTOR_OFFSET))(this);
		}

		::System::Void PullDataFromDisk(::System::String* BA5D5CDA73A672EC, ::System::Action_1<::System::Boolean>* FF4A571D4A6E1622)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_PULLDATAFROMDISK_OFFSET))(this, BA5D5CDA73A672EC, FF4A571D4A6E1622);
		}

		::System::Void SetPassword(::System::String* FEF686A785200E49, ::System::String* F954D1D97EE2940D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_SETPASSWORD_OFFSET))(this, FEF686A785200E49, F954D1D97EE2940D);
		}

		::System::Collections::IEnumerator* GetLinksFromUrl(::System::String* F5A00129B31EBC0C, ::System::Action_1<::Il2CppArray<::System::String*>*>* B3D271288425E9AB)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::Action_1<::Il2CppArray<::System::String*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_GETLINKSFROMURL_OFFSET))(this, F5A00129B31EBC0C, B3D271288425E9AB);
		}

		::Il2CppArray<::System::String*>* ParseResponseStr(::System::String* EE7BAD7D08F5004D)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_PARSERESPONSESTR_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_START_OFFSET))(this);
		}

		::System::Void GetNetworkDiskVersions(::System::Action_1<::Il2CppArray<::System::String*>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::Il2CppArray<::System::String*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_GETNETWORKDISKVERSIONS_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void CreateNewDownloadProvider()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_CREATENEWDOWNLOADPROVIDER_OFFSET))(this);
		}

		::System::Void ClearTmpDir()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_CLEARTMPDIR_OFFSET))(this);
		}

		::System::Void MoveDownloadFilesToStreamingAssets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_MOVEDOWNLOADFILESTOSTREAMINGASSETS_OFFSET))(this);
		}

		::System::Boolean NeedInputPassword()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_NEEDINPUTPASSWORD_OFFSET))(this);
		}

		::System::String* GetCurDataVersion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_GETCURDATAVERSION_OFFSET))(this);
		}

		::System::Void StartDownload(::System::Action_1<::System::Boolean>* E4EF901EABC0F5F1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_STARTDOWNLOAD_OFFSET))(this, E4EF901EABC0F5F1);
		}

		::System::Void AddDownloadInfo(::System::String* F5A00129B31EBC0C, ::System::String* BC2772C6F4507DEE, ::System::String* F13DBDEDEC1CD97D, ::System::Int64 F58A04655C4FF41B, ::System::String* EF268788E99EC80E, ::System::Boolean A4C6535A18620B28)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int64, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_ADDDOWNLOADINFO_OFFSET))(this, F5A00129B31EBC0C, BC2772C6F4507DEE, F13DBDEDEC1CD97D, F58A04655C4FF41B, EF268788E99EC80E, A4C6535A18620B28);
		}
	};
}
