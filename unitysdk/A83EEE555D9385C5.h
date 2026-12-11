#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EE7C980E9CFB2835.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG { class BlueprintShowcaseConditionCfg; }

#define A83EEE555D9385C5_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xA8ACED0)
#define A83EEE555D9385C5__CTOR_OFFSET UNITYSDK_OFFSET(0xA8ACEC0)

inline static constexpr unsigned int A83EEE555D9385C5_TypeDefinitionIndex = 3425;

class A83EEE555D9385C5 : public ::System::Object
{
public:
	::miHoYo::HYG::BlueprintShowcaseConditionCfg* FB8DE5CB89BC8E69; // 0x10
	::EE7C980E9CFB2835 EE7BAD7D08F5004D; // 0x18
	::System::UInt32 FA66E9B34EE3D92E; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A83EEE555D9385C5__CTOR_OFFSET))(this);
	}

	::System::Boolean AAF6F7449369C67D(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Int32 B3A30F0BEB0A4041)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Int32))((::PBYTE)hIl2Cpp + A83EEE555D9385C5_AAF6F7449369C67D_OFFSET))(this, EE32B1CCBFAD5A5B, B3A30F0BEB0A4041);
	}
};
