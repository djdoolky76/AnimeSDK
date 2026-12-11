#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace VLB { class EffectFlicker; }

#define VLB_EFFECTFLICKER__COFLICKER_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1535B9C0)
#define VLB_EFFECTFLICKER__COFLICKER_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1535BAE0)
#define VLB_EFFECTFLICKER__COFLICKER_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1535BB20)
#define VLB_EFFECTFLICKER__COFLICKER_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1535BAF0)
#define VLB_EFFECTFLICKER__COFLICKER_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1535B9B0)
#define VLB_EFFECTFLICKER__COFLICKER_D__12__CTOR_OFFSET UNITYSDK_OFFSET(0x1535B2F0)

namespace VLB
{
	inline static constexpr unsigned int EffectFlicker__CoFlicker_d__12_TypeDefinitionIndex = 59031;

	class EffectFlicker__CoFlicker_d__12 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::VLB::EffectFlicker* __4__this; // 0x18
		::System::Single _remainingDuration_5__2; // 0x20
		::System::Single _freqDuration_5__3; // 0x24
		::System::Int32 __1__state; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COFLICKER_D__12__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COFLICKER_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COFLICKER_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COFLICKER_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COFLICKER_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COFLICKER_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
