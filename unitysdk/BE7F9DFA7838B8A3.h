#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class ModelPlayVideoData; }

#define BE7F9DFA7838B8A3_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8BF6290)
#define BE7F9DFA7838B8A3_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8BF61F0)
#define BE7F9DFA7838B8A3_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x8BF62A0)
#define BE7F9DFA7838B8A3_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x8BF61E0)
#define BE7F9DFA7838B8A3__CTOR_OFFSET UNITYSDK_OFFSET(0x8BF61D0)

inline static constexpr unsigned int BE7F9DFA7838B8A3_TypeDefinitionIndex = 2016;

class BE7F9DFA7838B8A3 : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::miHoYo::HYG::Entities::ModelPlayVideoData* F458058F68B3C0AB; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE7F9DFA7838B8A3__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BE7F9DFA7838B8A3_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE7F9DFA7838B8A3_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE7F9DFA7838B8A3_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BE7F9DFA7838B8A3_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
