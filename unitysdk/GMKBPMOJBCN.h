#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PFJPMKHDJIL;

#define GMKBPMOJBCN_DAOHPENGJAL_1_OFFSET UNITYSDK_OFFSET(0x1A3D6CE0)
#define GMKBPMOJBCN_DAOHPENGJAL_OFFSET UNITYSDK_OFFSET(0x1A3D6C90)

inline static constexpr unsigned int GMKBPMOJBCN_TypeDefinitionIndex = 54619;

class GMKBPMOJBCN : public ::System::Object
{
public:
	static ::System::Boolean DAOHPENGJAL(::PFJPMKHDJIL* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PFJPMKHDJIL*))((::PBYTE)hIl2Cpp + GMKBPMOJBCN_DAOHPENGJAL_OFFSET))(HBJOMBHDEDL);
	}

	static ::System::Boolean DAOHPENGJAL_1(::PFJPMKHDJIL* HBJOMBHDEDL, ::System::Boolean CPICLIFHMNK)
	{
		return ((::System::Boolean(*)(::PFJPMKHDJIL*, ::System::Boolean))((::PBYTE)hIl2Cpp + GMKBPMOJBCN_DAOHPENGJAL_1_OFFSET))(HBJOMBHDEDL, CPICLIFHMNK);
	}
};
