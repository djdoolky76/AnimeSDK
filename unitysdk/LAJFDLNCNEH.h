#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/JJKJCPDDJJM.h"

class FPFBCOMELAB;
namespace System { class String; }

#define LAJFDLNCNEH_BGIDOCECDMM_OFFSET UNITYSDK_OFFSET(0x10BD2500)
#define LAJFDLNCNEH_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x10BD2460)
#define LAJFDLNCNEH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x10BD2340)
#define LAJFDLNCNEH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x10BD23D0)
#define LAJFDLNCNEH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x10BD2230)
#define LAJFDLNCNEH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x10BD2540)
#define LAJFDLNCNEH__CCTOR_OFFSET UNITYSDK_OFFSET(0x10BD22C0)
#define LAJFDLNCNEH__CTOR_OFFSET UNITYSDK_OFFSET(0x10BD2330)

inline static constexpr unsigned int LAJFDLNCNEH_TypeDefinitionIndex = 56651;

class LAJFDLNCNEH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x93; // 0x0
	::FPFBCOMELAB* GHMDFNMDKFJ; // 0x20
	::System::String* AFFNHGNBADG; // 0x28
	::JJKJCPDDJJM DCEAJFMINHI; // 0x30
	::System::Int32 GJEAKGNGABO; // 0x34
	::System::UInt32 JDDKMGHMCKC; // 0x38
	::System::Boolean NCOHHPDNKHE; // 0x3C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAJFDLNCNEH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJFDLNCNEH__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJFDLNCNEH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJFDLNCNEH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJFDLNCNEH_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJFDLNCNEH_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::UInt32 BGIDOCECDMM()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJFDLNCNEH_BGIDOCECDMM_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 JDDKMGHMCKC, ::System::String* AFFNHGNBADG, ::FPFBCOMELAB* GHMDFNMDKFJ, ::JJKJCPDDJJM DCEAJFMINHI, ::System::Boolean NCOHHPDNKHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::FPFBCOMELAB*, ::JJKJCPDDJJM, ::System::Boolean))((::PBYTE)hIl2Cpp + LAJFDLNCNEH_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, JDDKMGHMCKC, AFFNHGNBADG, GHMDFNMDKFJ, DCEAJFMINHI, NCOHHPDNKHE);
	}
};
