#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E0B6B426501520B3.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"

namespace Animancer { class AnimancerState; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::DOAnimation { class TransitionEffect; }

#define F56B301B29849080_B187C3506979DC0F_OFFSET UNITYSDK_OFFSET(0xB47F6B0)
#define F56B301B29849080_ED23961797E683BB_OFFSET UNITYSDK_OFFSET(0xB47F750)
#define F56B301B29849080_F4CE1949CDF7CE8C_OFFSET UNITYSDK_OFFSET(0xB47F9E0)
#define F56B301B29849080_FAD7AA94B276A8F1_OFFSET UNITYSDK_OFFSET(0xB47F8F0)
#define F56B301B29849080__CTOR_OFFSET UNITYSDK_OFFSET(0xB47F5E0)

inline static constexpr unsigned int F56B301B29849080_TypeDefinitionIndex = 7500;

class F56B301B29849080 : public ::System::Object
{
public:
	::Animancer::AnimancerState* E4A1E691C4AF0F81; // 0x10
	::E0B6B426501520B3 F98B1E540E229552; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::DOAnimation::TransitionEffect*>* B783B8596E29B216; // 0x48
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::DOAnimation::TransitionEffect*>* F9053446A428B419; // 0x50
	::miHoYo::HYG::GameplayTags::GameplayTag F9166109003188CA; // 0x58
	::miHoYo::HYG::GameplayTags::GameplayTag ED0E96FA8334659B; // 0x5C
	::miHoYo::HYG::MaskOption EBBA69AD7497DDF0; // 0x60
	::System::Boolean A2161A0F4ED26688; // 0x64
	::System::Boolean FAB82D81B7F95B52; // 0x65

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F56B301B29849080__CTOR_OFFSET))(this);
	}

	::System::Void B187C3506979DC0F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F56B301B29849080_B187C3506979DC0F_OFFSET))(this);
	}

	::System::Boolean ED23961797E683BB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F56B301B29849080_ED23961797E683BB_OFFSET))(this);
	}

	::System::Void FAD7AA94B276A8F1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F56B301B29849080_FAD7AA94B276A8F1_OFFSET))(this);
	}

	::System::Boolean F4CE1949CDF7CE8C()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F56B301B29849080_F4CE1949CDF7CE8C_OFFSET))(this);
	}
};
