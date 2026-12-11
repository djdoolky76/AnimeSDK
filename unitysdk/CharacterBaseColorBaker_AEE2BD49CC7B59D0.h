#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CharacterBaseColorBaker_AFAC122B56AC7738.h"
#include "unitysdk/System/Object.h"

class CharacterBaseColorBaker_A3E43F8C3DDCEFBA;
class CharacterBaseColorBaker_E27C7D55BDB1C0E8;
namespace UnityEngine { class RenderTexture; }

#define CHARACTERBASECOLORBAKER_AEE2BD49CC7B59D0__CTOR_OFFSET UNITYSDK_OFFSET(0xA40F9D0)

inline static constexpr unsigned int CharacterBaseColorBaker_AEE2BD49CC7B59D0_TypeDefinitionIndex = 24832;

class CharacterBaseColorBaker_AEE2BD49CC7B59D0 : public ::System::Object
{
public:
	::CharacterBaseColorBaker_A3E43F8C3DDCEFBA* EFD8455052ECA58F; // 0x10
	::CharacterBaseColorBaker_E27C7D55BDB1C0E8* AC076349D84DE1D2; // 0x18
	::CharacterBaseColorBaker_AFAC122B56AC7738 F57FC2D4DBE7DE61; // 0x20
	::UnityEngine::RenderTexture* AC56E011A0135032; // 0x40
	::System::Boolean B1AB037E53CE48BB; // 0x48
	::System::Boolean ADAA4CCEB7402C18; // 0x49
	::System::Boolean E5374808580C449B; // 0x4A
	::System::Byte _padding0[0x5];
	::System::UInt64 E60C781D5FF2FD9B; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_AEE2BD49CC7B59D0__CTOR_OFFSET))(this);
	}
};
