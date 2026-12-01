#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ShaderAniHelp;

#define JIKECHFNKFL_ONMMEEDLCJJ_CFMGJAFCHEH_OFFSET UNITYSDK_OFFSET(0x19EDDD60)
#define JIKECHFNKFL_ONMMEEDLCJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDDD50)

inline static constexpr unsigned int JIKECHFNKFL_ONMMEEDLCJJ_TypeDefinitionIndex = 57407;

class JIKECHFNKFL_ONMMEEDLCJJ : public ::System::Object
{
public:
	::System::Int32 DKEGPHHIDNB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_ONMMEEDLCJJ__CTOR_OFFSET))(this);
	}

	::System::Void CFMGJAFCHEH(::ShaderAniHelp* MDGNKOIMIDJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ShaderAniHelp*, ::System::Single))((::PBYTE)hIl2Cpp + JIKECHFNKFL_ONMMEEDLCJJ_CFMGJAFCHEH_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
