#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define JNHAGEHDKEL_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x147365B0)
#define JNHAGEHDKEL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14736520)
#define JNHAGEHDKEL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14736650)
#define JNHAGEHDKEL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14736420)
#define JNHAGEHDKEL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x147366E0)
#define JNHAGEHDKEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x147364A0)
#define JNHAGEHDKEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14736510)

inline static constexpr unsigned int JNHAGEHDKEL_TypeDefinitionIndex = 85711;

class JNHAGEHDKEL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xC7; // 0x0
	::System::String* BGMJBPILAPC; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNHAGEHDKEL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHAGEHDKEL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHAGEHDKEL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHAGEHDKEL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHAGEHDKEL_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHAGEHDKEL_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JNHAGEHDKEL_PJPMNEMEHCJ_OFFSET))(this, GDNBCIDDGGF);
	}
};
