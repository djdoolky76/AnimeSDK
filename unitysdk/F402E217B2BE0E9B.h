#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/A364489E540EF2F4.h"
#include "unitysdk/E5436690B522A78F.h"
#include "unitysdk/FB606731043CA770.h"

class A31361E991C8D372;
class B3FC69950B30B0F5;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F402E217B2BE0E9B_A23EFDB23BCA0D65_OFFSET UNITYSDK_OFFSET(0xA155BB0)
#define F402E217B2BE0E9B_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA1A6160)
#define F402E217B2BE0E9B_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xA1A6150)
#define F402E217B2BE0E9B_BD649D6A48CDB0E9_OFFSET UNITYSDK_OFFSET(0xA1A6E00)
#define F402E217B2BE0E9B_EA495CBC4A31EE07_OFFSET UNITYSDK_OFFSET(0xA1A6C20)
#define F402E217B2BE0E9B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA1A6C30)
#define F402E217B2BE0E9B_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA1A6170)
#define F402E217B2BE0E9B_F11D5A3CEABDB6A9_OFFSET UNITYSDK_OFFSET(0xA1A6630)
#define F402E217B2BE0E9B_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA1A7860)
#define F402E217B2BE0E9B_F2700018F6E182DA_OFFSET UNITYSDK_OFFSET(0xA1A64A0)
#define F402E217B2BE0E9B_F79ADA2DE20FF952_OFFSET UNITYSDK_OFFSET(0xA1A76C0)
#define F402E217B2BE0E9B_F817189F8D1C1DFB_OFFSET UNITYSDK_OFFSET(0xA1A76B0)
#define F402E217B2BE0E9B_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA1A69B0)
#define F402E217B2BE0E9B__CTOR_OFFSET UNITYSDK_OFFSET(0xA1A77C0)

inline static constexpr unsigned int F402E217B2BE0E9B_TypeDefinitionIndex = 24061;

class F402E217B2BE0E9B : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::String* FBC9725325C73530; // 0xA0
	::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* B8792A9CF8940C64; // 0xA8
	::B3FC69950B30B0F5* A687EF14C4FC8A93; // 0xB0
	::UnityEngine::GameObject* F5A4A14404C1E358; // 0xB8
	::A31361E991C8D372* FA82FB331DBC7427; // 0xC0
	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* AE71BF555EAAABF4; // 0xC8
	::UnityEngine::Transform* F7CC56B9468F4E67; // 0xD0
	::System::Boolean F7F3DFCD0F246C5B; // 0xD8
	::System::Byte _padding0[0x3];
	::System::Single AF7FDBDFA5C7B3A5; // 0xDC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B__CTOR_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void A23EFDB23BCA0D65(::A364489E540EF2F4& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::A364489E540EF2F4&))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_A23EFDB23BCA0D65_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void F2700018F6E182DA(::E5436690B522A78F& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::E5436690B522A78F&))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_F2700018F6E182DA_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::String* F11D5A3CEABDB6A9()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_F11D5A3CEABDB6A9_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::String* EA495CBC4A31EE07()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_EA495CBC4A31EE07_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void BD649D6A48CDB0E9(::FB606731043CA770 A9F7604FD12BE911)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_BD649D6A48CDB0E9_OFFSET))(this, A9F7604FD12BE911);
	}

	::System::Single F817189F8D1C1DFB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_F817189F8D1C1DFB_OFFSET))(this);
	}

	::System::Void F79ADA2DE20FF952(::UnityEngine::Transform* B378D88C2D7FCE2C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_F79ADA2DE20FF952_OFFSET))(this, B378D88C2D7FCE2C);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F402E217B2BE0E9B_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
