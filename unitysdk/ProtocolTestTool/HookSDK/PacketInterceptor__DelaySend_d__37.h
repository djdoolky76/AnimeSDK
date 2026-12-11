#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xB1C0F90)
#define PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB1C1100)
#define PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB1C1140)
#define PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xB1C1110)
#define PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB1C0F80)
#define PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37__CTOR_OFFSET UNITYSDK_OFFSET(0xB1C0D30)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int PacketInterceptor__DelaySend_d__37_TypeDefinitionIndex = 6591;

	class PacketInterceptor__DelaySend_d__37 : public ::System::Object
	{
	public:
		::System::Func_1<::System::Boolean>* sendFunc; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Single delayMs; // 0x20
		::System::Int32 cmdId; // 0x24
		::System::Int32 __1__state; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_PACKETINTERCEPTOR__DELAYSEND_D__37_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
