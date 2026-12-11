#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_E94400D7AB1C8C0F_EE008A565BBC65E0_OFFSET UNITYSDK_OFFSET(0xBEA3E80)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBEA3E30)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA3E70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Riddles_PlayNpcReaction_E94400D7AB1C8C0F_TypeDefinitionIndex = 11031;

	class Riddles_PlayNpcReaction_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Performance::Riddles_PlayNpcReaction_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Performance::Riddles_PlayNpcReaction_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(Riddles_PlayNpcReaction_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD2F8, 2);
		}
		static ::System::Action** StaticGet_A6A25A25C8C55D64()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(Riddles_PlayNpcReaction_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD300, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void EE008A565BBC65E0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_E94400D7AB1C8C0F_EE008A565BBC65E0_OFFSET))(this);
		}
	};
}
