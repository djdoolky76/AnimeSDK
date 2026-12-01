#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFHHPMPHIGG;

#define CNMAIFLEFGN_FJOIAOHBCIP_AKNHJMHPIAH_OFFSET UNITYSDK_OFFSET(0x17034040)
#define CNMAIFLEFGN_FJOIAOHBCIP__CTOR_OFFSET UNITYSDK_OFFSET(0x17034030)

inline static constexpr unsigned int CNMAIFLEFGN_FJOIAOHBCIP_TypeDefinitionIndex = 93089;

class CNMAIFLEFGN_FJOIAOHBCIP : public ::System::Object
{
public:
	::System::Int32 EMIFLNMMJDN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMAIFLEFGN_FJOIAOHBCIP__CTOR_OFFSET))(this);
	}

	::System::Boolean AKNHJMHPIAH(::FFHHPMPHIGG* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::FFHHPMPHIGG*))((::PBYTE)hIl2Cpp + CNMAIFLEFGN_FJOIAOHBCIP_AKNHJMHPIAH_OFFSET))(this, CLNKAKKJGIA);
	}
};
