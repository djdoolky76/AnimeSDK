#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"

namespace System { class String; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }
namespace miHoYo::HYG::GameplayAbilities { class HScriptAbility; }

#define A91A58875F7BA5E5_E7206753D3502B8F_AF81AC49BC6D4C26_OFFSET UNITYSDK_OFFSET(0xD42F890)
#define A91A58875F7BA5E5_E7206753D3502B8F_B4C62EBEA98B819E_OFFSET UNITYSDK_OFFSET(0xD42E6B0)
#define A91A58875F7BA5E5_E7206753D3502B8F_BDA696A0713E9981_OFFSET UNITYSDK_OFFSET(0xD432650)
#define A91A58875F7BA5E5_E7206753D3502B8F_E57DA0F9AC3596E2_OFFSET UNITYSDK_OFFSET(0xD42E070)
#define A91A58875F7BA5E5_E7206753D3502B8F_EFA1346B04EDB086_OFFSET UNITYSDK_OFFSET(0xD432B50)
#define A91A58875F7BA5E5_E7206753D3502B8F_F5A24236AE0D2A16_OFFSET UNITYSDK_OFFSET(0xD432B40)
#define A91A58875F7BA5E5_E7206753D3502B8F_F61B0468B7FCAD6A_OFFSET UNITYSDK_OFFSET(0xD432BF0)
#define A91A58875F7BA5E5_E7206753D3502B8F__CTOR_OFFSET UNITYSDK_OFFSET(0xD42F240)

inline static constexpr unsigned int A91A58875F7BA5E5_E7206753D3502B8F_TypeDefinitionIndex = 18486;

class A91A58875F7BA5E5_E7206753D3502B8F : public ::System::Object
{
public:
	::System::String* E761603430CEA4F6; // 0x10
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName BC5D149BDDDEF25F; // 0x18
	::miHoYo::HYG::GameplayAbilities::GameplayAbility* F4DBBB0915E8679E; // 0x28
	::System::UInt32 E3440F0A2874E82B; // 0x30

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::String* A7250D144DEBD125, ::System::UInt32 A42882F84F6B4979, ::miHoYo::HYG::GameplayAbilities::GameplayAbility* E361C7E20F3107B2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::String*, ::System::UInt32, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E7206753D3502B8F__CTOR_OFFSET))(this, E7316DFDCC1D3725, A7250D144DEBD125, A42882F84F6B4979, E361C7E20F3107B2);
	}

	::System::UInt32 F5A24236AE0D2A16()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E7206753D3502B8F_F5A24236AE0D2A16_OFFSET))(this);
	}

	::System::Boolean EFA1346B04EDB086(::miHoYo::HYG::GameplayAbilities::HScriptAbility* B8CD88362F088063)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::HScriptAbility*))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E7206753D3502B8F_EFA1346B04EDB086_OFFSET))(this, B8CD88362F088063);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbility* B4C62EBEA98B819E()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbility*(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E7206753D3502B8F_B4C62EBEA98B819E_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbility* E57DA0F9AC3596E2()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbility*(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E7206753D3502B8F_E57DA0F9AC3596E2_OFFSET))(this);
	}

	::System::Void BDA696A0713E9981(::miHoYo::HYG::GameplayAbilities::GameplayAbility* EA5FCA61FB827CDF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E7206753D3502B8F_BDA696A0713E9981_OFFSET))(this, EA5FCA61FB827CDF);
	}

	static ::miHoYo::HYG::GameplayAbilities::GameplayAbility* AF81AC49BC6D4C26(::System::String* AB86B43DFE29D347)
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbility*(*)(::System::String*))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E7206753D3502B8F_AF81AC49BC6D4C26_OFFSET))(AB86B43DFE29D347);
	}

	static ::System::String* F61B0468B7FCAD6A(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E7206753D3502B8F_F61B0468B7FCAD6A_OFFSET))(F3750C4E81B54C2E);
	}
};
