#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;

#define FMDINBJJKHG_ALLGAKGOJAE_OFFSET UNITYSDK_OFFSET(0x1BFD03F0)
#define FMDINBJJKHG_AOGJBEINLCC_OFFSET UNITYSDK_OFFSET(0x1BFCFAB0)
#define FMDINBJJKHG_BACJOPKKKNB_OFFSET UNITYSDK_OFFSET(0x1BFD04E0)
#define FMDINBJJKHG_EHOBGMNFPAB_OFFSET UNITYSDK_OFFSET(0x1BFD00A0)
#define FMDINBJJKHG_IAAPJBHKCBH_OFFSET UNITYSDK_OFFSET(0x1BFCFDC0)
#define FMDINBJJKHG_NJNIPHODPNA_OFFSET UNITYSDK_OFFSET(0x1BFCFCD0)
#define FMDINBJJKHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFCFAA0)

inline static constexpr unsigned int FMDINBJJKHG_TypeDefinitionIndex = 73236;

class FMDINBJJKHG : public ::System::Object
{
public:
	// static const ::System::Int32 KDKELIFALPJ = 0x2DC6C2; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMDINBJJKHG__CTOR_OFFSET))(this);
	}

	static ::System::Boolean AOGJBEINLCC(::System::Int64& EIHBILEEGBB)
	{
		return ((::System::Boolean(*)(::System::Int64&))((::PBYTE)hIl2Cpp + FMDINBJJKHG_AOGJBEINLCC_OFFSET))(EIHBILEEGBB);
	}

	static ::System::Int64 IAAPJBHKCBH()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + FMDINBJJKHG_IAAPJBHKCBH_OFFSET))();
	}

	static ::EHKAKHCIPKA* NJNIPHODPNA()
	{
		return ((::EHKAKHCIPKA*(*)())((::PBYTE)hIl2Cpp + FMDINBJJKHG_NJNIPHODPNA_OFFSET))();
	}

	static ::System::Boolean EHOBGMNFPAB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FMDINBJJKHG_EHOBGMNFPAB_OFFSET))();
	}

	static ::System::Int32 ALLGAKGOJAE()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FMDINBJJKHG_ALLGAKGOJAE_OFFSET))();
	}

	static ::System::Boolean BACJOPKKKNB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FMDINBJJKHG_BACJOPKKKNB_OFFSET))();
	}
};
