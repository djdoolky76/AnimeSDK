#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FCJLCKKCMIP_PKHNNMADBBL_ABCOCKHPEKI_OFFSET UNITYSDK_OFFSET(0x171543B0)
#define FCJLCKKCMIP_PKHNNMADBBL__CTOR_OFFSET UNITYSDK_OFFSET(0x171543A0)

inline static constexpr unsigned int FCJLCKKCMIP_PKHNNMADBBL_TypeDefinitionIndex = 54982;

class FCJLCKKCMIP_PKHNNMADBBL : public ::System::Object
{
public:
	::System::Action* MFJDDAMMHLM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_PKHNNMADBBL__CTOR_OFFSET))(this);
	}

	::System::Void ABCOCKHPEKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_PKHNNMADBBL_ABCOCKHPEKI_OFFSET))(this);
	}
};
