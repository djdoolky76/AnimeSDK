#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BC2E78D9D2C4EFB1;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class EventAsset; }

#define BC2E78D9D2C4EFB1_B2809E8962661C90_BA5A3480D60174EB_OFFSET UNITYSDK_OFFSET(0x9ABDF90)
#define BC2E78D9D2C4EFB1_B2809E8962661C90_EA31903913664F02_OFFSET UNITYSDK_OFFSET(0x9ABE180)
#define BC2E78D9D2C4EFB1_B2809E8962661C90_FABDC0160040231E_OFFSET UNITYSDK_OFFSET(0x9ABDEC0)
#define BC2E78D9D2C4EFB1_B2809E8962661C90__CTOR_OFFSET UNITYSDK_OFFSET(0x9ABD0D0)

inline static constexpr unsigned int BC2E78D9D2C4EFB1_B2809E8962661C90_TypeDefinitionIndex = 2283;

class BC2E78D9D2C4EFB1_B2809E8962661C90 : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C; // 0x10
	::BC2E78D9D2C4EFB1* BC616BB28EA26010; // 0x18
	::System::Action* AA3A34D3A558ECAE; // 0x20
	::System::UInt32 AD78B7B722314821; // 0x28
	::System::UInt32 E50AEA606948FE8C; // 0x2C
	::System::UInt32 A802A0873C7995D6; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_B2809E8962661C90__CTOR_OFFSET))(this);
	}

	::System::Void FABDC0160040231E(::UnityEngine::GameObject* BCD1BCA41102DFEB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_B2809E8962661C90_FABDC0160040231E_OFFSET))(this, BCD1BCA41102DFEB);
	}

	::System::Void BA5A3480D60174EB(::miHoYo::HYG::Audio::EventAsset* A52CCABFBC212DEB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_B2809E8962661C90_BA5A3480D60174EB_OFFSET))(this, A52CCABFBC212DEB);
	}

	::System::Void EA31903913664F02()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_B2809E8962661C90_EA31903913664F02_OFFSET))(this);
	}
};
