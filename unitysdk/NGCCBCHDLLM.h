#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define NGCCBCHDLLM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x161A57B0)
#define NGCCBCHDLLM__CTOR_OFFSET UNITYSDK_OFFSET(0x161A5800)

inline static constexpr unsigned int NGCCBCHDLLM_TypeDefinitionIndex = 73271;

class NGCCBCHDLLM : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCCBCHDLLM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + NGCCBCHDLLM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
