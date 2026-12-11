#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BC2E78D9D2C4EFB1;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class EventAsset; }

#define BC2E78D9D2C4EFB1_F6731AFA146F5402_B7E97E59FD1DF849_OFFSET UNITYSDK_OFFSET(0x9ABEA80)
#define BC2E78D9D2C4EFB1_F6731AFA146F5402_B9F0D446617D2F81_OFFSET UNITYSDK_OFFSET(0x9ABE880)
#define BC2E78D9D2C4EFB1_F6731AFA146F5402_EAE37A0E0C49F2CD_OFFSET UNITYSDK_OFFSET(0x9ABE7B0)
#define BC2E78D9D2C4EFB1_F6731AFA146F5402__CTOR_OFFSET UNITYSDK_OFFSET(0x9ABB8B0)

inline static constexpr unsigned int BC2E78D9D2C4EFB1_F6731AFA146F5402_TypeDefinitionIndex = 2285;

class BC2E78D9D2C4EFB1_F6731AFA146F5402 : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C; // 0x10
	::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* FED6C8BDB245CAAE; // 0x18
	::System::Action* AA3A34D3A558ECAE; // 0x20
	::BC2E78D9D2C4EFB1* BC616BB28EA26010; // 0x28
	::System::UInt32 AD78B7B722314821; // 0x30
	::System::UInt32 A802A0873C7995D6; // 0x34
	::System::UInt32 E50AEA606948FE8C; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_F6731AFA146F5402__CTOR_OFFSET))(this);
	}

	::System::Void EAE37A0E0C49F2CD(::UnityEngine::GameObject* BCD1BCA41102DFEB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_F6731AFA146F5402_EAE37A0E0C49F2CD_OFFSET))(this, BCD1BCA41102DFEB);
	}

	::System::Void B9F0D446617D2F81(::miHoYo::HYG::Audio::EventAsset* A52CCABFBC212DEB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_F6731AFA146F5402_B9F0D446617D2F81_OFFSET))(this, A52CCABFBC212DEB);
	}

	::System::Void B7E97E59FD1DF849()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_F6731AFA146F5402_B7E97E59FD1DF849_OFFSET))(this);
	}
};
