#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/EffectState.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

class A32FC3704716EE47;
class B73A7BF3E107493E;
class E25720446FCDD920;
class FurnitureAttachedVfxEntry;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define F8A202EA8666BFC1_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC59EE30)
#define F8A202EA8666BFC1_A5C4BDB45E2C9BBC_OFFSET UNITYSDK_OFFSET(0xC59E1D0)
#define F8A202EA8666BFC1_ABF1EA80E6F1FF01_OFFSET UNITYSDK_OFFSET(0xC59D9A0)
#define F8A202EA8666BFC1_B4EDAE97869711BB_OFFSET UNITYSDK_OFFSET(0xC59DEE0)
#define F8A202EA8666BFC1_B60F0FE4D26D6944_OFFSET UNITYSDK_OFFSET(0xC59E820)
#define F8A202EA8666BFC1_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC59E810)
#define F8A202EA8666BFC1_BB1C9911CC514731_OFFSET UNITYSDK_OFFSET(0xC59E570)
#define F8A202EA8666BFC1_BB1CB70E6E2A1220_OFFSET UNITYSDK_OFFSET(0xC59ED80)
#define F8A202EA8666BFC1_BF95EA75B9C5ABB9_OFFSET UNITYSDK_OFFSET(0xC59EE40)
#define F8A202EA8666BFC1_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC59F1D0)
#define F8A202EA8666BFC1_F062FF5152639A7E_OFFSET UNITYSDK_OFFSET(0xC59EA70)
#define F8A202EA8666BFC1_F2369F2276F6D33E_OFFSET UNITYSDK_OFFSET(0xC59D6E0)
#define F8A202EA8666BFC1_F466B41108DE6FCF_OFFSET UNITYSDK_OFFSET(0xC59DBA0)
#define F8A202EA8666BFC1_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC59DC60)
#define F8A202EA8666BFC1__CTOR_OFFSET UNITYSDK_OFFSET(0xC59E780)

inline static constexpr unsigned int F8A202EA8666BFC1_TypeDefinitionIndex = 13285;

class F8A202EA8666BFC1 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* E4C257BFF38297E6; // 0x58
	::E25720446FCDD920* AA562C82CACA788C; // 0x60
	::System::Action_1<::UnityEngine::GameObject*>* B6CEDDF179D28942; // 0x68
	::System::Action_1<::UnityEngine::GameObject*>* A90EE53C03DF0B9B; // 0x70
	::System::Collections::Generic::List_1<::System::Object*>* B39BE150A68A0969; // 0x78
	::B73A7BF3E107493E* B38EDC0DA760CAEC; // 0x80
	::System::Action_1<::UnityEngine::GameObject*>* A6ABFAFF5AFA04F9; // 0x88
	::A32FC3704716EE47* E77998A46CAE35EA; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1__CTOR_OFFSET))(this);
	}

	::System::Void F2369F2276F6D33E(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_F2369F2276F6D33E_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	static ::UnityEngine::Transform* A5C4BDB45E2C9BBC(::UnityEngine::GameObject* E5A8DCEE732BE4D9, ::System::String* EEA3E2B889B6419D)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_A5C4BDB45E2C9BBC_OFFSET))(E5A8DCEE732BE4D9, EEA3E2B889B6419D);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void B4EDAE97869711BB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_B4EDAE97869711BB_OFFSET))(this);
	}

	::System::Void B60F0FE4D26D6944(::UnityEngine::GameObject* E5A8DCEE732BE4D9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_B60F0FE4D26D6944_OFFSET))(this, E5A8DCEE732BE4D9);
	}

	static ::UnityEngine::Transform* BB1C9911CC514731(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_BB1C9911CC514731_OFFSET))(EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
	}

	::System::Void BB1CB70E6E2A1220(::UnityEngine::GameObject* E5A8DCEE732BE4D9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_BB1CB70E6E2A1220_OFFSET))(this, E5A8DCEE732BE4D9);
	}

	::System::Void F062FF5152639A7E(::FurnitureAttachedVfxEntry* A01AB0D7C9C0C53B, ::UnityEngine::GameObject* E5A8DCEE732BE4D9)
	{
		return ((::System::Void(*)(::PVOID, ::FurnitureAttachedVfxEntry*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_F062FF5152639A7E_OFFSET))(this, A01AB0D7C9C0C53B, E5A8DCEE732BE4D9);
	}

	::System::Void ABF1EA80E6F1FF01(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_ABF1EA80E6F1FF01_OFFSET))(this, BE688BEEBC74A929);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void BF95EA75B9C5ABB9(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B, ::miHoYo::HYG::EffectState EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_BF95EA75B9C5ABB9_OFFSET))(this, E60C781D5FF2FD9B, EA4F97DD668BF1E6);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_F00CF66FC58DE2E8_OFFSET))(this);
	}

	static ::System::Void F466B41108DE6FCF(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + F8A202EA8666BFC1_F466B41108DE6FCF_OFFSET))(E60C781D5FF2FD9B);
	}
};
