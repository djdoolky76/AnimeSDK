#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening::Core { template <typename T> class DOSetter_1; }

#define DG_TWEENING_DOTWEEN___C__DISPLAYCLASS67_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD97E0D0)
#define DG_TWEENING_DOTWEEN___C__DISPLAYCLASS67_0__TO_B__0_OFFSET UNITYSDK_OFFSET(0xD97E310)
#define DG_TWEENING_DOTWEEN___C__DISPLAYCLASS67_0__TO_B__1_OFFSET UNITYSDK_OFFSET(0xD97E320)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTween___c__DisplayClass67_0_TypeDefinitionIndex = 58488;

	class DOTween___c__DisplayClass67_0 : public ::System::Object
	{
	public:
		::DG::Tweening::Core::DOSetter_1<::System::Single>* setter; // 0x10
		::System::Single v; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN___C__DISPLAYCLASS67_0__CTOR_OFFSET))(this);
		}

		::System::Single _To_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN___C__DISPLAYCLASS67_0__TO_B__0_OFFSET))(this);
		}

		::System::Void _To_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN___C__DISPLAYCLASS67_0__TO_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
