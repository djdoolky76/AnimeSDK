#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NIJGENKLBGI;
class NNMJMEMLGHK;

#define NNMJMEMLGHK_MJCONLHDDGJ_OGJOOBAOGDC_OFFSET UNITYSDK_OFFSET(0x11F450C0)
#define NNMJMEMLGHK_MJCONLHDDGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11F450B0)

inline static constexpr unsigned int NNMJMEMLGHK_MJCONLHDDGJ_TypeDefinitionIndex = 79466;

class NNMJMEMLGHK_MJCONLHDDGJ : public ::System::Object
{
public:
	::NIJGENKLBGI* HJONGEBNAHE; // 0x10
	::NNMJMEMLGHK* FNBOEMNMCMG; // 0x18
	::System::Int32 EIIIEHDLEFJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMJMEMLGHK_MJCONLHDDGJ__CTOR_OFFSET))(this);
	}

	::System::Void OGJOOBAOGDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMJMEMLGHK_MJCONLHDDGJ_OGJOOBAOGDC_OFFSET))(this);
	}
};
