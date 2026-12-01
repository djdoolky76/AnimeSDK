#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDDNJFHPNID;

#define MICBPPCMGDM_JGEDPGDDPLE_MCCOPONKDGO_OFFSET UNITYSDK_OFFSET(0x159BFC40)
#define MICBPPCMGDM_JGEDPGDDPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x159BFC30)

inline static constexpr unsigned int MICBPPCMGDM_JGEDPGDDPLE_TypeDefinitionIndex = 70483;

class MICBPPCMGDM_JGEDPGDDPLE : public ::System::Object
{
public:
	::KDDNJFHPNID* NBDKIGEDLNN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICBPPCMGDM_JGEDPGDDPLE__CTOR_OFFSET))(this);
	}

	::System::Int32 MCCOPONKDGO(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MICBPPCMGDM_JGEDPGDDPLE_MCCOPONKDGO_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
