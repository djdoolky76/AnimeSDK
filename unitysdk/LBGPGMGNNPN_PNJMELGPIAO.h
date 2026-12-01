#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
namespace System { class String; }

#define LBGPGMGNNPN_PNJMELGPIAO_MNJMJPNGIBE_OFFSET UNITYSDK_OFFSET(0x13F273B0)
#define LBGPGMGNNPN_PNJMELGPIAO__CTOR_OFFSET UNITYSDK_OFFSET(0x13F273A0)

inline static constexpr unsigned int LBGPGMGNNPN_PNJMELGPIAO_TypeDefinitionIndex = 77193;

class LBGPGMGNNPN_PNJMELGPIAO : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGPGMGNNPN_PNJMELGPIAO__CTOR_OFFSET))(this);
	}

	::System::Void MNJMJPNGIBE(::BIAANHHBLCC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BIAANHHBLCC*))((::PBYTE)hIl2Cpp + LBGPGMGNNPN_PNJMELGPIAO_MNJMJPNGIBE_OFFSET))(this, KGJJFADDCOI);
	}
};
