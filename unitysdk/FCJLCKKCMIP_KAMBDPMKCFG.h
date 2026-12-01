#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCNJAGGPNCC;
class FCJLCKKCMIP;

#define FCJLCKKCMIP_KAMBDPMKCFG_ILJPEJJACFM_OFFSET UNITYSDK_OFFSET(0x1BB05AC0)
#define FCJLCKKCMIP_KAMBDPMKCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB05AB0)

inline static constexpr unsigned int FCJLCKKCMIP_KAMBDPMKCFG_TypeDefinitionIndex = 54987;

class FCJLCKKCMIP_KAMBDPMKCFG : public ::System::Object
{
public:
	::FCJLCKKCMIP* FNBOEMNMCMG; // 0x10
	::BCNJAGGPNCC* DDMPGDNNEFE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_KAMBDPMKCFG__CTOR_OFFSET))(this);
	}

	::System::Void ILJPEJJACFM(::System::Int32 LODGKPNOLLI, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_KAMBDPMKCFG_ILJPEJJACFM_OFFSET))(this, LODGKPNOLLI, OBJKBCHDNNO);
	}
};
