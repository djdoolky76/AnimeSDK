#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGGOINOLHGP;

#define LGGOINOLHGP_HFMFPDHLOBE__CTOR_OFFSET UNITYSDK_OFFSET(0x135E9330)

inline static constexpr unsigned int LGGOINOLHGP_HFMFPDHLOBE_TypeDefinitionIndex = 60632;

class LGGOINOLHGP_HFMFPDHLOBE : public ::System::Object
{
public:
	::LGGOINOLHGP* FNBOEMNMCMG; // 0x10
	::System::Int32 BCNOJANGMCD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_HFMFPDHLOBE__CTOR_OFFSET))(this);
	}
};
