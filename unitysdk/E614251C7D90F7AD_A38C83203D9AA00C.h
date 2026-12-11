#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E614251C7D90F7AD;
namespace System { class String; }
namespace UnityEngine { class Texture2D; }

#define E614251C7D90F7AD_A38C83203D9AA00C_F1D5A5C463FDF18F_OFFSET UNITYSDK_OFFSET(0xB656F30)
#define E614251C7D90F7AD_A38C83203D9AA00C__CTOR_OFFSET UNITYSDK_OFFSET(0xB656D50)

inline static constexpr unsigned int E614251C7D90F7AD_A38C83203D9AA00C_TypeDefinitionIndex = 8336;

class E614251C7D90F7AD_A38C83203D9AA00C : public ::System::Object
{
public:
	::UnityEngine::Texture2D* B8D498C47B287F78; // 0x10
	::E614251C7D90F7AD* BC616BB28EA26010; // 0x18
	::System::String* E072C1C6AEFA83C0; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E614251C7D90F7AD_A38C83203D9AA00C__CTOR_OFFSET))(this);
	}

	::System::Void F1D5A5C463FDF18F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E614251C7D90F7AD_A38C83203D9AA00C_F1D5A5C463FDF18F_OFFSET))(this);
	}
};
