#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIBFCODMFNO;

#define DKLEGDMNIKG_MAIPKFPDIDA_BLFAGGDJACK_OFFSET UNITYSDK_OFFSET(0x20DDB7F0)
#define DKLEGDMNIKG_MAIPKFPDIDA__CTOR_OFFSET UNITYSDK_OFFSET(0x20DDAB30)

inline static constexpr unsigned int DKLEGDMNIKG_MAIPKFPDIDA_TypeDefinitionIndex = 18738;

class DKLEGDMNIKG_MAIPKFPDIDA : public ::System::Object
{
public:
	::System::Int32 BIOCAHKFBAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKLEGDMNIKG_MAIPKFPDIDA__CTOR_OFFSET))(this);
	}

	::System::Boolean BLFAGGDJACK(::BIBFCODMFNO* MBKNHCNHPMH)
	{
		return ((::System::Boolean(*)(::PVOID, ::BIBFCODMFNO*))((::PBYTE)hIl2Cpp + DKLEGDMNIKG_MAIPKFPDIDA_BLFAGGDJACK_OFFSET))(this, MBKNHCNHPMH);
	}
};
