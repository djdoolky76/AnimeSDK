#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class FD9AF466F351737B;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define E58D001FEB9210CA_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xBA57950)
#define E58D001FEB9210CA_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xBA57960)
#define E58D001FEB9210CA_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xBA57AC0)
#define E58D001FEB9210CA_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBA578A0)
#define E58D001FEB9210CA__CTOR_OFFSET UNITYSDK_OFFSET(0xBA57AB0)

inline static constexpr unsigned int E58D001FEB9210CA_TypeDefinitionIndex = 9710;

class E58D001FEB9210CA : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::FD9AF466F351737B* BBA7DF558EE93051; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E58D001FEB9210CA__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E58D001FEB9210CA_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E58D001FEB9210CA_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E58D001FEB9210CA_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E58D001FEB9210CA_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
