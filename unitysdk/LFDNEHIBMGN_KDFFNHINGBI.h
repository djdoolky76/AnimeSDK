#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFDNEHIBMGN_KAEENMIOPLG;
class OBKFMNHJDAC;

#define LFDNEHIBMGN_KDFFNHINGBI_EGNGNINAFFL_OFFSET UNITYSDK_OFFSET(0x17EA5D20)
#define LFDNEHIBMGN_KDFFNHINGBI__CTOR_OFFSET UNITYSDK_OFFSET(0x17EA5820)

inline static constexpr unsigned int LFDNEHIBMGN_KDFFNHINGBI_TypeDefinitionIndex = 87244;

class LFDNEHIBMGN_KDFFNHINGBI : public ::System::Object
{
public:
	::OBKFMNHJDAC* EABOFIEFIDM; // 0x10
	::LFDNEHIBMGN_KAEENMIOPLG* DAIHNHCLFGE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDNEHIBMGN_KDFFNHINGBI__CTOR_OFFSET))(this);
	}

	::System::Void EGNGNINAFFL(::System::Boolean LJCMNCLDIBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFDNEHIBMGN_KDFFNHINGBI_EGNGNINAFFL_OFFSET))(this, LJCMNCLDIBP);
	}
};
