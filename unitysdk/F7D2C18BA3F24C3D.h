#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }

#define F7D2C18BA3F24C3D_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB540B30)
#define F7D2C18BA3F24C3D_AA467B9A2448F3D3_OFFSET UNITYSDK_OFFSET(0xB540670)
#define F7D2C18BA3F24C3D_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xB540830)
#define F7D2C18BA3F24C3D_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xB540C60)
#define F7D2C18BA3F24C3D_E12E22C899321AD3_OFFSET UNITYSDK_OFFSET(0xB5401C0)
#define F7D2C18BA3F24C3D_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xB5409A0)
#define F7D2C18BA3F24C3D_EC7C02C565B3CCFB_OFFSET UNITYSDK_OFFSET(0xB5402A0)
#define F7D2C18BA3F24C3D_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB540B40)
#define F7D2C18BA3F24C3D_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB540880)
#define F7D2C18BA3F24C3D_F1B17FFDD575F06E_OFFSET UNITYSDK_OFFSET(0xB5404A0)
#define F7D2C18BA3F24C3D_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB5403E0)
#define F7D2C18BA3F24C3D_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xB5403D0)
#define F7D2C18BA3F24C3D_FC0BC42ABB7AB656_OFFSET UNITYSDK_OFFSET(0xB540A50)
#define F7D2C18BA3F24C3D_FFB7FBD6421E0077_OFFSET UNITYSDK_OFFSET(0xB540890)
#define F7D2C18BA3F24C3D__CTOR_OFFSET UNITYSDK_OFFSET(0xB540840)

inline static constexpr unsigned int F7D2C18BA3F24C3D_TypeDefinitionIndex = 7837;

class F7D2C18BA3F24C3D : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* FB10E07AB30064D9; // 0xA0
	::System::Boolean AF745F763A1DC597; // 0xA8
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayTags::GameplayTag E8AEC0C6ADDEB3D6; // 0xAC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D__CTOR_OFFSET))(this);
	}

	::System::Void E12E22C899321AD3(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_E12E22C899321AD3_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void EC7C02C565B3CCFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_EC7C02C565B3CCFB_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F1B17FFDD575F06E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_F1B17FFDD575F06E_OFFSET))(this);
	}

	::System::Void AA467B9A2448F3D3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_AA467B9A2448F3D3_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FFB7FBD6421E0077()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_FFB7FBD6421E0077_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FC0BC42ABB7AB656(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_FC0BC42ABB7AB656_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F7D2C18BA3F24C3D_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
