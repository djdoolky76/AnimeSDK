#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/IKIAIDJIAFH.h"

#define PLLOMIKHDBJ_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1CA88030)
#define PLLOMIKHDBJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1CA87FA0)
#define PLLOMIKHDBJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1CA88250)
#define PLLOMIKHDBJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1CA87E90)
#define PLLOMIKHDBJ_PJPMNEMEHCJ_1_OFFSET UNITYSDK_OFFSET(0x1CA881B0)
#define PLLOMIKHDBJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1CA880D0)
#define PLLOMIKHDBJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CA87F20)
#define PLLOMIKHDBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA87F90)

inline static constexpr unsigned int PLLOMIKHDBJ_TypeDefinitionIndex = 48761;

class PLLOMIKHDBJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x98; // 0x0
	::IKIAIDJIAFH JHFKILKGGOP; // 0x20
	::System::UInt32 BJECFCIEOIK; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLLOMIKHDBJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLOMIKHDBJ__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLOMIKHDBJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLOMIKHDBJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLOMIKHDBJ_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 LPDKPGPADIP, ::System::UInt32 BJECFCIEOIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PLLOMIKHDBJ_PJPMNEMEHCJ_OFFSET))(this, LPDKPGPADIP, BJECFCIEOIK);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLOMIKHDBJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ_1(::System::UInt32 LPDKPGPADIP, ::System::UInt32 BJECFCIEOIK, ::IKIAIDJIAFH& JHFKILKGGOP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::IKIAIDJIAFH&))((::PBYTE)hIl2Cpp + PLLOMIKHDBJ_PJPMNEMEHCJ_1_OFFSET))(this, LPDKPGPADIP, BJECFCIEOIK, JHFKILKGGOP);
	}
};
