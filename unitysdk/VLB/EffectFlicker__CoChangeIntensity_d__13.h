#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace VLB { class EffectFlicker; }

#define VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1535B380)
#define VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1535B960)
#define VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1535B9A0)
#define VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1535B970)
#define VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1535B370)
#define VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13__CTOR_OFFSET UNITYSDK_OFFSET(0x1535B290)

namespace VLB
{
	inline static constexpr unsigned int EffectFlicker__CoChangeIntensity_d__13_TypeDefinitionIndex = 59030;

	class EffectFlicker__CoChangeIntensity_d__13 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::VLB::EffectFlicker* __4__this; // 0x18
		::System::Single expectedDuration; // 0x20
		::System::Int32 __1__state; // 0x24
		::System::Single _velocity_5__2; // 0x28
		::System::Single nextIntensity; // 0x2C
		::System::Single _t_5__3; // 0x30

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__COCHANGEINTENSITY_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
