#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/H5logGeneralReport_LogLevel.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_BASEVOXSERVICE_LOGREPORTASYNC_OFFSET UNITYSDK_OFFSET(0x840C220)
#define MIHOYO_SDK_BASEVOXSERVICE_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x840C080)
#define MIHOYO_SDK_BASEVOXSERVICE_ONFAILCALLBACK_OFFSET UNITYSDK_OFFSET(0x840BF00)
#define MIHOYO_SDK_BASEVOXSERVICE_ONSUCCESSCALLBACK_OFFSET UNITYSDK_OFFSET(0x840B750)
#define MIHOYO_SDK_BASEVOXSERVICE_REQUESTAUDIOPERMISSION_OFFSET UNITYSDK_OFFSET(0x840C280)
#define MIHOYO_SDK_BASEVOXSERVICE_SENDNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x840B8D0)
#define MIHOYO_SDK_BASEVOXSERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x840B740)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int BaseVOXService_TypeDefinitionIndex = 46284;

	class BaseVOXService : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASEVOXSERVICE__CTOR_OFFSET))(this);
		}

		static ::System::Void OnSuccessCallback(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASEVOXSERVICE_ONSUCCESSCALLBACK_OFFSET))(B3D271288425E9AB, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void SendNotification(::System::String* AE7193F34748BCC2, ::System::String* BDB1B0C2BB1F3569)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASEVOXSERVICE_SENDNOTIFICATION_OFFSET))(AE7193F34748BCC2, BDB1B0C2BB1F3569);
		}

		static ::System::Void OnFailCallback(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Int32 A24737F408AC5048, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASEVOXSERVICE_ONFAILCALLBACK_OFFSET))(B3D271288425E9AB, A24737F408AC5048, E4F2DCCA5EBA2BCF);
		}

		::System::Void LogReport(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF, ::MiHoYo::SDK::H5logGeneralReport_LogLevel E0F57E2804CF0521)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport_LogLevel))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASEVOXSERVICE_LOGREPORT_OFFSET))(this, AE7193F34748BCC2, E4F2DCCA5EBA2BCF, E0F57E2804CF0521);
		}

		::System::Void LogReportAsync(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF, ::MiHoYo::SDK::H5logGeneralReport_LogLevel E0F57E2804CF0521)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport_LogLevel))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASEVOXSERVICE_LOGREPORTASYNC_OFFSET))(this, AE7193F34748BCC2, E4F2DCCA5EBA2BCF, E0F57E2804CF0521);
		}

		static ::System::Void RequestAudioPermission(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASEVOXSERVICE_REQUESTAUDIOPERMISSION_OFFSET))(B3D271288425E9AB);
		}
	};
}
