#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NDKBENOGBFB;

#define CIAANLLLDGF_HHGHNLPCPII_HADIHAGHANP_OFFSET UNITYSDK_OFFSET(0x1837D1B0)
#define CIAANLLLDGF_HHGHNLPCPII__CTOR_OFFSET UNITYSDK_OFFSET(0x1837D1A0)

inline static constexpr unsigned int CIAANLLLDGF_HHGHNLPCPII_TypeDefinitionIndex = 59078;

class CIAANLLLDGF_HHGHNLPCPII : public ::System::Object
{
public:
	::System::Int32 NAOGJJPMHDM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAANLLLDGF_HHGHNLPCPII__CTOR_OFFSET))(this);
	}

	::System::Boolean HADIHAGHANP(::NDKBENOGBFB* BJBIIAAFHGI)
	{
		return ((::System::Boolean(*)(::PVOID, ::NDKBENOGBFB*))((::PBYTE)hIl2Cpp + CIAANLLLDGF_HHGHNLPCPII_HADIHAGHANP_OFFSET))(this, BJBIIAAFHGI);
	}
};
