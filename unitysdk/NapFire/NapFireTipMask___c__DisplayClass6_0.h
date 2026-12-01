#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapFire { class NapFireTipMask_Grid; }

#define NAPFIRE_NAPFIRETIPMASK___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7684C0)
#define NAPFIRE_NAPFIRETIPMASK___C__DISPLAYCLASS6_0__GENERATE_B__0_OFFSET UNITYSDK_OFFSET(0x1D768800)

namespace NapFire
{
	inline static constexpr unsigned int NapFireTipMask___c__DisplayClass6_0_TypeDefinitionIndex = 18101;

	class NapFireTipMask___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* field; // 0x10
		::Il2CppArray<::System::Single>* raw; // 0x18
		::NapFire::NapFireTipMask_Grid* grid; // 0x20
		::Il2CppArray<::System::Boolean>* near; // 0x28
		::System::Single radius; // 0x30
		::System::Single soft; // 0x34
		::System::Int32 edge; // 0x38
		::System::Single cell; // 0x3C
		::System::Single shell; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETIPMASK___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _Generate_b__0(::System::Int32 z)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETIPMASK___C__DISPLAYCLASS6_0__GENERATE_B__0_OFFSET))(this, z);
		}
	};
}
