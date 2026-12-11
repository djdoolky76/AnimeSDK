#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD158F80)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD1595D0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD159610)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD1595E0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD158EF0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1__CTOR_OFFSET UNITYSDK_OFFSET(0xD1588D0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xD159550)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int HttpUtil__PostIE_d__1_TypeDefinitionIndex = 17445;

	class HttpUtil__PostIE_d__1 : public ::System::Object
	{
	public:
		::System::String* jsonString; // 0x10
		::System::String* token; // 0x18
		::UnityEngine::Networking::UnityWebRequest* _request_5__2; // 0x20
		::System::Object* __2__current; // 0x28
		::System::String* url; // 0x30
		::System::Action_1<::System::String*>* cb; // 0x38
		::System::Int32 timeout; // 0x40
		::System::Int32 __1__state; // 0x44

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1___M__FINALLY1_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__POSTIE_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
