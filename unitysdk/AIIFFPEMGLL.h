#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/ESceneType.h"
#include "unitysdk/System/Object.h"

#define AIIFFPEMGLL_JKACMIEMAJA_OFFSET UNITYSDK_OFFSET(0x19099550)
#define AIIFFPEMGLL_JNKMKGCCDKJ_OFFSET UNITYSDK_OFFSET(0x19099570)
#define AIIFFPEMGLL_LLNLNFNLOFP_OFFSET UNITYSDK_OFFSET(0x19099580)
#define AIIFFPEMGLL_LOPHAGCMHBO_OFFSET UNITYSDK_OFFSET(0x19099560)
#define AIIFFPEMGLL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x19099540)
#define AIIFFPEMGLL__CTOR_OFFSET UNITYSDK_OFFSET(0x19099530)

inline static constexpr unsigned int AIIFFPEMGLL_TypeDefinitionIndex = 13790;

class AIIFFPEMGLL : public ::System::Object
{
public:
	::System::Int32 _NHLGCHGPCKH_k__BackingField; // 0x10
	::System::Int32 _DPPLPDDOIJC_k__BackingField; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIIFFPEMGLL__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Int32 NHMKLLBLJKO, ::Share::ESceneType AADPFLNHPJP, ::System::Int32 HKHECIKKBJF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Share::ESceneType, ::System::Int32))((::PBYTE)hIl2Cpp + AIIFFPEMGLL__CTOR_1_OFFSET))(this, NHMKLLBLJKO, AADPFLNHPJP, HKHECIKKBJF);
	}

	::System::Int32 JKACMIEMAJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIIFFPEMGLL_JKACMIEMAJA_OFFSET))(this);
	}

	::System::Int32 LOPHAGCMHBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIIFFPEMGLL_LOPHAGCMHBO_OFFSET))(this);
	}

	::System::Void JNKMKGCCDKJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIIFFPEMGLL_JNKMKGCCDKJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LLNLNFNLOFP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIIFFPEMGLL_LLNLNFNLOFP_OFFSET))(this, HNKPIJBBEMN);
	}
};
