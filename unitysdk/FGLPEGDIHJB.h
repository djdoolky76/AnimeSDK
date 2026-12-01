#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FGLPEGDIHJB__CTOR_OFFSET UNITYSDK_OFFSET(0x167209A0)

inline static constexpr unsigned int FGLPEGDIHJB_TypeDefinitionIndex = 89637;

class FGLPEGDIHJB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLPEGDIHJB__CTOR_OFFSET))(this);
	}
};
