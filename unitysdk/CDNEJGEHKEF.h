#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CDNEJGEHKEF_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x18F4F7B0)
#define CDNEJGEHKEF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18F4F750)
#define CDNEJGEHKEF_GEELJPMPDKC_OFFSET UNITYSDK_OFFSET(0x18F4F800)
#define CDNEJGEHKEF_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x18F4F7A0)
#define CDNEJGEHKEF__CTOR_OFFSET UNITYSDK_OFFSET(0x18F4F790)

inline static constexpr unsigned int CDNEJGEHKEF_TypeDefinitionIndex = 46189;

class CDNEJGEHKEF : public ::System::Object
{
public:
	::System::Boolean OPOFDMMLMAN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNEJGEHKEF__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNEJGEHKEF_DISPOSE_OFFSET))(this);
	}

	::System::Boolean JNMNEFIEEOA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNEJGEHKEF_JNMNEFIEEOA_OFFSET))(this);
	}

	static ::System::Boolean BGMKLALLGEO(::CDNEJGEHKEF* CACFAJFLPBP)
	{
		return ((::System::Boolean(*)(::CDNEJGEHKEF*))((::PBYTE)hIl2Cpp + CDNEJGEHKEF_BGMKLALLGEO_OFFSET))(CACFAJFLPBP);
	}

	::System::Void GEELJPMPDKC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CDNEJGEHKEF_GEELJPMPDKC_OFFSET))(this, HNKPIJBBEMN);
	}
};
