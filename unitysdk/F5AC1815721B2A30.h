#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F5AC1815721B2A30_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA839DE0)
#define F5AC1815721B2A30_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xA839EB0)
#define F5AC1815721B2A30_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA839ED0)
#define F5AC1815721B2A30_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA839DF0)
#define F5AC1815721B2A30_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA839EC0)
#define F5AC1815721B2A30_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA839F70)
#define F5AC1815721B2A30__CTOR_OFFSET UNITYSDK_OFFSET(0xA839EA0)

inline static constexpr unsigned int F5AC1815721B2A30_TypeDefinitionIndex = 3197;

class F5AC1815721B2A30 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5AC1815721B2A30__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5AC1815721B2A30_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F5AC1815721B2A30_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5AC1815721B2A30_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F5AC1815721B2A30_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5AC1815721B2A30_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5AC1815721B2A30_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
