#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CGLCNKAKAKF;

#define CGLCNKAKAKF_DKNABFOFJCF_DOFPGGDNPOD_OFFSET UNITYSDK_OFFSET(0x15E579B0)
#define CGLCNKAKAKF_DKNABFOFJCF__CTOR_OFFSET UNITYSDK_OFFSET(0x15E579A0)

inline static constexpr unsigned int CGLCNKAKAKF_DKNABFOFJCF_TypeDefinitionIndex = 65170;

class CGLCNKAKAKF_DKNABFOFJCF : public ::System::Object
{
public:
	::CGLCNKAKAKF* FNBOEMNMCMG; // 0x10
	::System::Int32 IGDADEKCFMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLCNKAKAKF_DKNABFOFJCF__CTOR_OFFSET))(this);
	}

	::System::Void DOFPGGDNPOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLCNKAKAKF_DKNABFOFJCF_DOFPGGDNPOD_OFFSET))(this);
	}
};
