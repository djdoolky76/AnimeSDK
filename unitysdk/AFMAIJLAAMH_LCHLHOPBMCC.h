#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMAIJLAAMH;

#define AFMAIJLAAMH_LCHLHOPBMCC_ABPPEEFBFNN_OFFSET UNITYSDK_OFFSET(0x1CE775C0)
#define AFMAIJLAAMH_LCHLHOPBMCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE775B0)

inline static constexpr unsigned int AFMAIJLAAMH_LCHLHOPBMCC_TypeDefinitionIndex = 44840;

class AFMAIJLAAMH_LCHLHOPBMCC : public ::System::Object
{
public:
	::AFMAIJLAAMH* FNBOEMNMCMG; // 0x10
	::System::Boolean IPHPHBNMFAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_LCHLHOPBMCC__CTOR_OFFSET))(this);
	}

	::System::Void ABPPEEFBFNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_LCHLHOPBMCC_ABPPEEFBFNN_OFFSET))(this);
	}
};
