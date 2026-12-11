#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD158AE0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD158EA0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD158EE0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD158EB0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD158A50)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3__CTOR_OFFSET UNITYSDK_OFFSET(0xD1585E0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xD158E20)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int HttpUtil__GetIE_d__3_TypeDefinitionIndex = 17444;

	class HttpUtil__GetIE_d__3 : public ::System::Object
	{
	public:
		::UnityEngine::Networking::UnityWebRequest* _request_5__2; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Action_1<::System::String*>* cb; // 0x20
		::System::String* url; // 0x28
		::System::Int32 __1__state; // 0x30
		::System::Int32 timeout; // 0x34

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3___M__FINALLY1_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL__GETIE_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
