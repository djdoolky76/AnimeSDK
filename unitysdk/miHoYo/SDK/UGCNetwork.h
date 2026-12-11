#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define MIHOYO_SDK_UGCNETWORK_GENERATERANDOMDELAYTIMEMS_OFFSET UNITYSDK_OFFSET(0x84BD5E0)
#define MIHOYO_SDK_UGCNETWORK_HTTPGETBINARY_OFFSET UNITYSDK_OFFSET(0x84BD610)
#define MIHOYO_SDK_UGCNETWORK_HTTPPOSTBINARY_OFFSET UNITYSDK_OFFSET(0x84BD390)
#define MIHOYO_SDK_UGCNETWORK_PERFORMHTTPREQUESTBINARY_OFFSET UNITYSDK_OFFSET(0x84BD530)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int UGCNetwork_TypeDefinitionIndex = 46727;

	class UGCNetwork : public ::System::Object
	{
	public:
		// static const ::System::Int32 ERROR_CODE_SERVER_TRAFFIC_LIMIT = 0x1AD; // 0x0
		// static const ::System::Int32 MAX_DELAY_TIME_MS = 0x7D0; // 0x0
		// static const ::System::Int32 DEFAULT_RETRY_COUNT_LIMIT = 0x3; // 0x0
		// static const ::System::Single DEFAULT_REQUEST_TIMEOUT_SEC; // 0x0

		static ::System::Collections::IEnumerator* HttpPostBinary(::System::String* F5A00129B31EBC0C, ::Il2CppArray<::System::Byte>* EE70212EDBFEFA58, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::String* A5AE7B0E6B862ABE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>*, ::System::Action*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCNETWORK_HTTPPOSTBINARY_OFFSET))(F5A00129B31EBC0C, EE70212EDBFEFA58, E866908558A314AE, B374C908D10A858A, A5AE7B0E6B862ABE, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76);
		}

		static ::System::Int32 GenerateRandomDelayTimeMs()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCNETWORK_GENERATERANDOMDELAYTIMEMS_OFFSET))();
		}

		static ::System::Collections::IEnumerator* PerformHttpRequestBinary(::System::Func_1<::UnityEngine::Networking::UnityWebRequest*>* A93F9963B111B657, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A7AEBD4829CBD46D)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::Func_1<::UnityEngine::Networking::UnityWebRequest*>*, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCNETWORK_PERFORMHTTPREQUESTBINARY_OFFSET))(A93F9963B111B657, E866908558A314AE, B374C908D10A858A, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76, A7AEBD4829CBD46D);
		}

		static ::System::Collections::IEnumerator* HttpGetBinary(::System::String* F5A00129B31EBC0C, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCNETWORK_HTTPGETBINARY_OFFSET))(F5A00129B31EBC0C, E866908558A314AE, B374C908D10A858A, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76);
		}
	};
}
