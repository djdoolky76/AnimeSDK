#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGGOILOHOCP;
class NKJICLNFIKF;
namespace System { class Action; }

#define IGGOILOHOCP_IDPGKNDAKDB_MMEEMGPIANM_OFFSET UNITYSDK_OFFSET(0x18E07460)
#define IGGOILOHOCP_IDPGKNDAKDB__CTOR_OFFSET UNITYSDK_OFFSET(0x18E07450)

inline static constexpr unsigned int IGGOILOHOCP_IDPGKNDAKDB_TypeDefinitionIndex = 76674;

class IGGOILOHOCP_IDPGKNDAKDB : public ::System::Object
{
public:
	::IGGOILOHOCP* FNBOEMNMCMG; // 0x10
	::NKJICLNFIKF* HFPALBLPPOO; // 0x18
	::System::Action* LACNGPIHBON; // 0x20
	::System::UInt32 LHCOBHFKCLK; // 0x28
	::System::Int32 OAKOLNOMOPK; // 0x2C
	::System::Int32 POHNJGLLFEO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGOILOHOCP_IDPGKNDAKDB__CTOR_OFFSET))(this);
	}

	::System::Void MMEEMGPIANM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGOILOHOCP_IDPGKNDAKDB_MMEEMGPIANM_OFFSET))(this);
	}
};
