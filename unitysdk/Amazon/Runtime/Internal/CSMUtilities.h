#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class MonitoringAPICall; }
namespace Amazon::Runtime::Internal { class MonitoringAPICallAttempt; }
namespace Amazon::Runtime::Internal { class MonitoringAPICallEvent; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Threading::Tasks { class Task; }
namespace ThirdParty::Json::LitJson { class JsonWriter; }

#define AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_CREATEUDPMESSAGE_1_OFFSET UNITYSDK_OFFSET(0xD64D4C0)
#define AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_CREATEUDPMESSAGE_2_OFFSET UNITYSDK_OFFSET(0xD64DCE0)
#define AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_CREATEUDPMESSAGE_OFFSET UNITYSDK_OFFSET(0xD64D130)
#define AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_GETAPINAMEFROMREQUEST_OFFSET UNITYSDK_OFFSET(0xD64D680)
#define AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_SERIALIZETOJSONANDPOSTOVERUDPASYNC_OFFSET UNITYSDK_OFFSET(0xD64DA10)
#define AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_SERIALIZETOJSONANDPOSTOVERUDP_OFFSET UNITYSDK_OFFSET(0xD64DF90)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CSMUtilities_TypeDefinitionIndex = 41538;

	class CSMUtilities : public ::System::Object
	{
	public:
		// static const ::System::String* requestKey; // 0x0

		static ::System::Boolean CreateUDPMessage(::Amazon::Runtime::Internal::MonitoringAPICallAttempt* E567CE5665807816, ::System::String*& A936280392CF0003)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::MonitoringAPICallAttempt*, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_CREATEUDPMESSAGE_OFFSET))(E567CE5665807816, A936280392CF0003);
		}

		static ::System::String* GetApiNameFromRequest(::System::String* B35C2F71722774DA, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* A23E59669036FD42, ::System::String* A82FD81F40A7B5D8)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_GETAPINAMEFROMREQUEST_OFFSET))(B35C2F71722774DA, A23E59669036FD42, A82FD81F40A7B5D8);
		}

		static ::System::Threading::Tasks::Task* SerializetoJsonAndPostOverUDPAsync(::Amazon::Runtime::Internal::MonitoringAPICall* E47D9DAEB0D48B4C)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::Runtime::Internal::MonitoringAPICall*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_SERIALIZETOJSONANDPOSTOVERUDPASYNC_OFFSET))(E47D9DAEB0D48B4C);
		}

		static ::System::Void SerializetoJsonAndPostOverUDP(::Amazon::Runtime::Internal::MonitoringAPICall* E47D9DAEB0D48B4C)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::MonitoringAPICall*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_SERIALIZETOJSONANDPOSTOVERUDP_OFFSET))(E47D9DAEB0D48B4C);
		}

		static ::ThirdParty::Json::LitJson::JsonWriter* CreateUDPMessage_1(::Amazon::Runtime::Internal::MonitoringAPICall* E47D9DAEB0D48B4C, ::ThirdParty::Json::LitJson::JsonWriter* B8B66366C59FCEE0)
		{
			return ((::ThirdParty::Json::LitJson::JsonWriter*(*)(::Amazon::Runtime::Internal::MonitoringAPICall*, ::ThirdParty::Json::LitJson::JsonWriter*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_CREATEUDPMESSAGE_1_OFFSET))(E47D9DAEB0D48B4C, B8B66366C59FCEE0);
		}

		static ::System::Boolean CreateUDPMessage_2(::Amazon::Runtime::Internal::MonitoringAPICallEvent* AE14FAAE38696E29, ::System::String*& A936280392CF0003)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::MonitoringAPICallEvent*, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMUTILITIES_CREATEUDPMESSAGE_2_OFFSET))(AE14FAAE38696E29, A936280392CF0003);
		}
	};
}
