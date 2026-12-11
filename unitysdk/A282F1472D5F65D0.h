#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityAudioConfig_EntitySfxType.h"
#include "unitysdk/miHoYo/HYG/FrameSequencerAnimationState.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define A282F1472D5F65D0_A0422E9C98052946_OFFSET UNITYSDK_OFFSET(0xD016AC0)
#define A282F1472D5F65D0_B81603E6FAC25B11_OFFSET UNITYSDK_OFFSET(0xD016EC0)
#define A282F1472D5F65D0_F27E8E3B558E95A5_OFFSET UNITYSDK_OFFSET(0xD016CC0)

inline static constexpr unsigned int A282F1472D5F65D0_TypeDefinitionIndex = 1721;

class A282F1472D5F65D0 : public ::System::Object
{
public:
	static ::System::Boolean A0422E9C98052946(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Boolean A22745965382A559)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + A282F1472D5F65D0_A0422E9C98052946_OFFSET))(A729875DF9D84702, A22745965382A559);
	}

	static ::System::Boolean F27E8E3B558E95A5(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::FrameSequencerAnimationState E4A1E691C4AF0F81)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::FrameSequencerAnimationState))((::PBYTE)hIl2Cpp + A282F1472D5F65D0_F27E8E3B558E95A5_OFFSET))(A729875DF9D84702, E4A1E691C4AF0F81);
	}

	static ::System::Boolean B81603E6FAC25B11(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType ECE9087C6FE70EFA)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType))((::PBYTE)hIl2Cpp + A282F1472D5F65D0_B81603E6FAC25B11_OFFSET))(A729875DF9D84702, ECE9087C6FE70EFA);
	}
};
