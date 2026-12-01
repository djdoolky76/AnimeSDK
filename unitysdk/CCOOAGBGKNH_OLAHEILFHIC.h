#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCOOAGBGKNH_NMBJKILJKPI.h"
#include "unitysdk/System/Object.h"

class DAIOPBANLIE;

#define CCOOAGBGKNH_OLAHEILFHIC_AKCAPGFLFFC_OFFSET UNITYSDK_OFFSET(0x177CCDF0)
#define CCOOAGBGKNH_OLAHEILFHIC_NLFINANMCGN_OFFSET UNITYSDK_OFFSET(0x177CD020)
#define CCOOAGBGKNH_OLAHEILFHIC__CTOR_OFFSET UNITYSDK_OFFSET(0x177CCDE0)

inline static constexpr unsigned int CCOOAGBGKNH_OLAHEILFHIC_TypeDefinitionIndex = 84616;

class CCOOAGBGKNH_OLAHEILFHIC : public ::System::Object
{
public:
	::CCOOAGBGKNH_NMBJKILJKPI CGCONFOHBOL; // 0x10
	::DAIOPBANLIE* AFPEGJNOBDA; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCOOAGBGKNH_OLAHEILFHIC__CTOR_OFFSET))(this);
	}

	::System::Void AKCAPGFLFFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCOOAGBGKNH_OLAHEILFHIC_AKCAPGFLFFC_OFFSET))(this);
	}

	::System::Void NLFINANMCGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCOOAGBGKNH_OLAHEILFHIC_NLFINANMCGN_OFFSET))(this);
	}
};
