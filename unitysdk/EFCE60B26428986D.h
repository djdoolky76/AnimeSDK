#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class EB1FD4CABA4B53F2;
namespace miHoYo::HYG::Entities { class LCGameplayTags; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define EFCE60B26428986D_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xAAA07E0)
#define EFCE60B26428986D_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xAAA07F0)
#define EFCE60B26428986D_E6D6778BF94FE741_OFFSET UNITYSDK_OFFSET(0xAAA08C0)
#define EFCE60B26428986D_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAAA08D0)
#define EFCE60B26428986D_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xAAA0B70)
#define EFCE60B26428986D_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAAA0800)
#define EFCE60B26428986D_FBD577606512CE19_OFFSET UNITYSDK_OFFSET(0xAAA0DF0)
#define EFCE60B26428986D__CTOR_OFFSET UNITYSDK_OFFSET(0xAAA0DE0)

inline static constexpr unsigned int EFCE60B26428986D_TypeDefinitionIndex = 3995;

class EFCE60B26428986D : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::EB1FD4CABA4B53F2* B368FD90921B6910; // 0x58
	::miHoYo::HYG::Entities::LCGameplayTags* FD981C924DB41C86; // 0x60
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* AD98A97D56225DE7; // 0x68
	::System::Boolean BEA1F55625FD962E; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCE60B26428986D__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCE60B26428986D_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCE60B26428986D_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCE60B26428986D_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E6D6778BF94FE741(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFCE60B26428986D_E6D6778BF94FE741_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCE60B26428986D_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EFCE60B26428986D_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean FBD577606512CE19()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCE60B26428986D_FBD577606512CE19_OFFSET))(this);
	}
};
