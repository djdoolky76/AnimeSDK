#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GGNEOFKDPGB_FKLIOKLCFPB_CCECOBNHCLN_OFFSET UNITYSDK_OFFSET(0x17E076F0)
#define GGNEOFKDPGB_FKLIOKLCFPB_GBKIIOAPPIA_OFFSET UNITYSDK_OFFSET(0x17E076E0)
#define GGNEOFKDPGB_FKLIOKLCFPB__CTOR_OFFSET UNITYSDK_OFFSET(0x17E076D0)

inline static constexpr unsigned int GGNEOFKDPGB_FKLIOKLCFPB_TypeDefinitionIndex = 58693;

class GGNEOFKDPGB_FKLIOKLCFPB : public ::System::Object
{
public:
	::System::Action* NBEDGNHLGNN; // 0x10
	::System::Boolean FEJGHKDKIIL; // 0x18
	::System::Boolean LJCMNCLDIBP; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_FKLIOKLCFPB__CTOR_OFFSET))(this);
	}

	::System::Boolean GBKIIOAPPIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_FKLIOKLCFPB_GBKIIOAPPIA_OFFSET))(this);
	}

	::System::Void CCECOBNHCLN(::System::Boolean GECIOFGPNKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_FKLIOKLCFPB_CCECOBNHCLN_OFFSET))(this, GECIOFGPNKN);
	}
};
