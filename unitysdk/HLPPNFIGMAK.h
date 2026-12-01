#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define HLPPNFIGMAK_CCGGLJKEIAG_OFFSET UNITYSDK_OFFSET(0x178D5560)
#define HLPPNFIGMAK_HOBCPGEKAJL_OFFSET UNITYSDK_OFFSET(0x178D5450)
#define HLPPNFIGMAK_JDLDMFHMMOD_OFFSET UNITYSDK_OFFSET(0x178D54F0)
#define HLPPNFIGMAK_LDJDKCOIEJL_OFFSET UNITYSDK_OFFSET(0x178D5400)
#define HLPPNFIGMAK_LNCEKGPFLNB_OFFSET UNITYSDK_OFFSET(0x178D54A0)

inline static constexpr unsigned int HLPPNFIGMAK_TypeDefinitionIndex = 52511;

struct alignas(4) HLPPNFIGMAK
{
	// static const ::System::UInt64 DKHEGMCLGIH = 0x1; // 0x0
	// static const ::System::Int32 KNJMMLDBPEP = 0x40; // 0x0
	// static const ::System::Int32 NHAJJBOOFLP = 0x3; // 0x0
	// static const ::System::UInt64 LOOHAAPHIPL = 0x7; // 0x0
	// static const ::System::Int32 NCCLKHCDAIH = 0x1E; // 0x0
	// static const ::System::UInt64 CALFAMOADEN = 0x3FFFFFFF; // 0x0
	// static const ::System::Int32 HJHIPHIBHMO = 0x7; // 0x0

	static ::System::Int32 LDJDKCOIEJL(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + HLPPNFIGMAK_LDJDKCOIEJL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Int32 HOBCPGEKAJL(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + HLPPNFIGMAK_HOBCPGEKAJL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Int32 LNCEKGPFLNB(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + HLPPNFIGMAK_LNCEKGPFLNB_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::UInt64 JDLDMFHMMOD(::System::UInt64& BNAKFKHPKDO, ::System::Int32 LKKFGFDKHLA)
	{
		return ((::System::UInt64(*)(::System::UInt64&, ::System::Int32))((::PBYTE)hIl2Cpp + HLPPNFIGMAK_JDLDMFHMMOD_OFFSET))(BNAKFKHPKDO, LKKFGFDKHLA);
	}

	static ::System::Boolean CCGGLJKEIAG(::System::UInt64& FEJGHKDKIIL, ::System::UInt64 BNAKFKHPKDO, ::System::Int32 LKKFGFDKHLA)
	{
		return ((::System::Boolean(*)(::System::UInt64&, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + HLPPNFIGMAK_CCGGLJKEIAG_OFFSET))(FEJGHKDKIIL, BNAKFKHPKDO, LKKFGFDKHLA);
	}
};
