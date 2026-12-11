#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayerClearResult.h"

namespace System { template <typename T> class Action_1; }

#define FDC921EAD7216783_E94400D7AB1C8C0F_E0F627D5C29DBE3F_OFFSET UNITYSDK_OFFSET(0xB770210)
#define FDC921EAD7216783_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7701C0)
#define FDC921EAD7216783_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB770200)

inline static constexpr unsigned int FDC921EAD7216783_E94400D7AB1C8C0F_TypeDefinitionIndex = 8695;

class FDC921EAD7216783_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::FDC921EAD7216783_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FDC921EAD7216783_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FDC921EAD7216783_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC960, 2);
	}
	static ::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>** StaticGet_EECB8068973F8302()
	{
		return (::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>**)Il2CppClass::FromTypeDefinitionIndex(FDC921EAD7216783_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC968, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDC921EAD7216783_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDC921EAD7216783_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void E0F627D5C29DBE3F(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult))((::PBYTE)hIl2Cpp + FDC921EAD7216783_E94400D7AB1C8C0F_E0F627D5C29DBE3F_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
