#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ELINPCALGKH;
class LOGKGHOKKFF;
class OFEBELFEOCL;

#define OFEBELFEOCL_EEIPLCLJAPA_NNHPIMMCPIL_OFFSET UNITYSDK_OFFSET(0x148995E0)
#define OFEBELFEOCL_EEIPLCLJAPA__CTOR_OFFSET UNITYSDK_OFFSET(0x148995D0)

inline static constexpr unsigned int OFEBELFEOCL_EEIPLCLJAPA_TypeDefinitionIndex = 44245;

class OFEBELFEOCL_EEIPLCLJAPA : public ::System::Object
{
public:
	::ELINPCALGKH* NPEIBADCJBO; // 0x10
	::OFEBELFEOCL* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEBELFEOCL_EEIPLCLJAPA__CTOR_OFFSET))(this);
	}

	::System::Void NNHPIMMCPIL(::LOGKGHOKKFF* EGGKJECGOGM)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + OFEBELFEOCL_EEIPLCLJAPA_NNHPIMMCPIL_OFFSET))(this, EGGKJECGOGM);
	}
};
