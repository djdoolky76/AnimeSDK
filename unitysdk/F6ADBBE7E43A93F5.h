#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/FB606731043CA770.h"

class A31361E991C8D372;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F6ADBBE7E43A93F5_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB4C3BF0)
#define F6ADBBE7E43A93F5_A7A031BBA41D475F_OFFSET UNITYSDK_OFFSET(0xB4C39C0)
#define F6ADBBE7E43A93F5_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB4C3900)
#define F6ADBBE7E43A93F5_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xB4C38F0)
#define F6ADBBE7E43A93F5_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xB4C3590)
#define F6ADBBE7E43A93F5_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB4C3750)
#define F6ADBBE7E43A93F5_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB4C3C10)
#define F6ADBBE7E43A93F5_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB4C3C00)
#define F6ADBBE7E43A93F5_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB4C3910)
#define F6ADBBE7E43A93F5_FFB94E0372E1C646_OFFSET UNITYSDK_OFFSET(0xB4C3B40)
#define F6ADBBE7E43A93F5__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C3740)

inline static constexpr unsigned int F6ADBBE7E43A93F5_TypeDefinitionIndex = 7620;

class F6ADBBE7E43A93F5 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::A31361E991C8D372* FA82FB331DBC7427; // 0xA0
	::System::Action_1<::UnityEngine::GameObject*>* B8A8E977E958B897; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6ADBBE7E43A93F5__CTOR_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F6ADBBE7E43A93F5_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6ADBBE7E43A93F5_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F6ADBBE7E43A93F5_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6ADBBE7E43A93F5_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6ADBBE7E43A93F5_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A7A031BBA41D475F(::FB606731043CA770 FC52825C8E593C2C)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + F6ADBBE7E43A93F5_A7A031BBA41D475F_OFFSET))(this, FC52825C8E593C2C);
	}

	::System::Void FFB94E0372E1C646(::System::UInt32 EF4CB2CFB7C5F6D8)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F6ADBBE7E43A93F5_FFB94E0372E1C646_OFFSET))(this, EF4CB2CFB7C5F6D8);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6ADBBE7E43A93F5_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F6ADBBE7E43A93F5_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F6ADBBE7E43A93F5_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
