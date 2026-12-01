#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"

#define LPAIGLIFPHF_IJIKONEHBCL_OFFSET UNITYSDK_OFFSET(0x1AFD7B50)
#define LPAIGLIFPHF_KIJOFLNEGJG_OFFSET UNITYSDK_OFFSET(0x1AFD7D00)
#define LPAIGLIFPHF_LEFOCODKFMM_OFFSET UNITYSDK_OFFSET(0x1AFD7B60)
#define LPAIGLIFPHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFD7B40)

inline static constexpr unsigned int LPAIGLIFPHF_TypeDefinitionIndex = 95911;

class LPAIGLIFPHF : public ::ENDALECDBKA
{
public:
	::System::Int64 _EDAJJLPNHKH_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAIGLIFPHF__CTOR_OFFSET))(this);
	}

	::System::Void IJIKONEHBCL(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + LPAIGLIFPHF_IJIKONEHBCL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LEFOCODKFMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAIGLIFPHF_LEFOCODKFMM_OFFSET))(this);
	}

	::System::Int64 KIJOFLNEGJG()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAIGLIFPHF_KIJOFLNEGJG_OFFSET))(this);
	}
};
