#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/FB606731043CA770.h"

class A31361E991C8D372;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F029B259CFAE7AE5_A7A031BBA41D475F_OFFSET UNITYSDK_OFFSET(0xB0B7420)
#define F029B259CFAE7AE5_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB0B7730)
#define F029B259CFAE7AE5_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB0B7260)
#define F029B259CFAE7AE5_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB0B7530)
#define F029B259CFAE7AE5_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB0B7400)
#define F029B259CFAE7AE5__CTOR_OFFSET UNITYSDK_OFFSET(0xB0B7410)

inline static constexpr unsigned int F029B259CFAE7AE5_TypeDefinitionIndex = 6200;

class F029B259CFAE7AE5 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::A31361E991C8D372* FA82FB331DBC7427; // 0xA0
	::System::Action_1<::UnityEngine::GameObject*>* B80EDCBED9A06A05; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F029B259CFAE7AE5__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F029B259CFAE7AE5_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F029B259CFAE7AE5_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A7A031BBA41D475F(::FB606731043CA770 FC52825C8E593C2C)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + F029B259CFAE7AE5_A7A031BBA41D475F_OFFSET))(this, FC52825C8E593C2C);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F029B259CFAE7AE5_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F029B259CFAE7AE5_B733EEAA29E5306F_OFFSET))(this);
	}
};
