#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/JJKJCPDDJJM.h"

class FPFBCOMELAB;
namespace System { class String; }

#define DLFLCMNDIMM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x12EEED70)
#define DLFLCMNDIMM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x12EEEE00)
#define DLFLCMNDIMM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x12EEEE90)
#define DLFLCMNDIMM__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EEECF0)
#define DLFLCMNDIMM__CTOR_OFFSET UNITYSDK_OFFSET(0x12EEED60)

inline static constexpr unsigned int DLFLCMNDIMM_TypeDefinitionIndex = 67641;

class DLFLCMNDIMM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x5F; // 0x0
	::System::String* AFFNHGNBADG; // 0x20
	::JJKJCPDDJJM DCEAJFMINHI; // 0x28
	::System::UInt32 JDDKMGHMCKC; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLFLCMNDIMM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFLCMNDIMM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFLCMNDIMM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFLCMNDIMM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 JDDKMGHMCKC, ::System::String* AFFNHGNBADG, ::FPFBCOMELAB* GHMDFNMDKFJ, ::JJKJCPDDJJM DCEAJFMINHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::FPFBCOMELAB*, ::JJKJCPDDJJM))((::PBYTE)hIl2Cpp + DLFLCMNDIMM_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, JDDKMGHMCKC, AFFNHGNBADG, GHMDFNMDKFJ, DCEAJFMINHI);
	}
};
