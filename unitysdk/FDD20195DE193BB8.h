#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F348862B01437127.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define FDD20195DE193BB8_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9AF61C0)
#define FDD20195DE193BB8_A9057631684DFF09_OFFSET UNITYSDK_OFFSET(0x9AF63A0)
#define FDD20195DE193BB8_B1645D8C113C4E5C_OFFSET UNITYSDK_OFFSET(0x9AF6600)
#define FDD20195DE193BB8_E1749DE643CB07F1_OFFSET UNITYSDK_OFFSET(0x9AF6390)
#define FDD20195DE193BB8_EB99E07DEB10B8FB_OFFSET UNITYSDK_OFFSET(0x9AF61A0)
#define FDD20195DE193BB8_EBDE074CD0E9FC35_OFFSET UNITYSDK_OFFSET(0x9AF6290)
#define FDD20195DE193BB8_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x9AF63C0)
#define FDD20195DE193BB8_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x9AF61D0)
#define FDD20195DE193BB8_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9AF61E0)
#define FDD20195DE193BB8__CTOR_OFFSET UNITYSDK_OFFSET(0x9AF6190)

inline static constexpr unsigned int FDD20195DE193BB8_TypeDefinitionIndex = 2403;

class FDD20195DE193BB8 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Action_3<::miHoYo::HYG::Entities::Entity, ::UnityEngine::GameObject*, ::System::Boolean>* ACD425751B31B8B9; // 0xA0
	::F348862B01437127 F1B27BA0825DB670; // 0xA8
	::System::Boolean B6AD12B4EB6F2CE0; // 0xC0
	::System::Byte _padding0[0x3];
	::System::UInt32 BDAE77A50D84F4B5; // 0xC4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDD20195DE193BB8__CTOR_OFFSET))(this);
	}

	::F348862B01437127 EB99E07DEB10B8FB()
	{
		return ((::F348862B01437127(*)(::PVOID))((::PBYTE)hIl2Cpp + FDD20195DE193BB8_EB99E07DEB10B8FB_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDD20195DE193BB8_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + FDD20195DE193BB8_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDD20195DE193BB8_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void EBDE074CD0E9FC35(::UnityEngine::GameObject* A6C2A1C095984452, ::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + FDD20195DE193BB8_EBDE074CD0E9FC35_OFFSET))(this, A6C2A1C095984452, B43ACA30C7AD4716);
	}

	::System::UInt32 E1749DE643CB07F1()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDD20195DE193BB8_E1749DE643CB07F1_OFFSET))(this);
	}

	::System::Void A9057631684DFF09(::F348862B01437127 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::F348862B01437127))((::PBYTE)hIl2Cpp + FDD20195DE193BB8_A9057631684DFF09_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + FDD20195DE193BB8_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void B1645D8C113C4E5C(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FDD20195DE193BB8_B1645D8C113C4E5C_OFFSET))(this, E195662459BB85EA);
	}
};
