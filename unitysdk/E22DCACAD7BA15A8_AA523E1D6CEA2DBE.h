#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E22DCACAD7BA15A8;
class E22DCACAD7BA15A8_B171EE5F1202F6F8;
namespace System { class String; }
namespace UnityEngine { class Sprite; }

#define E22DCACAD7BA15A8_AA523E1D6CEA2DBE_BA39CC23A89BCAA5_OFFSET UNITYSDK_OFFSET(0xC0E4040)
#define E22DCACAD7BA15A8_AA523E1D6CEA2DBE__CTOR_OFFSET UNITYSDK_OFFSET(0xC0E29C0)

inline static constexpr unsigned int E22DCACAD7BA15A8_AA523E1D6CEA2DBE_TypeDefinitionIndex = 11535;

class E22DCACAD7BA15A8_AA523E1D6CEA2DBE : public ::System::Object
{
public:
	::E22DCACAD7BA15A8* BC616BB28EA26010; // 0x10
	::System::String* EBAA3FEFFFB55EBC; // 0x18
	::E22DCACAD7BA15A8_B171EE5F1202F6F8* A01AB0D7C9C0C53B; // 0x20
	::System::Single BCDD43F16ECADC69; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E22DCACAD7BA15A8_AA523E1D6CEA2DBE__CTOR_OFFSET))(this);
	}

	::System::Void BA39CC23A89BCAA5(::UnityEngine::Sprite* E6FC202C970E78C9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + E22DCACAD7BA15A8_AA523E1D6CEA2DBE_BA39CC23A89BCAA5_OFFSET))(this, E6FC202C970E78C9);
	}
};
