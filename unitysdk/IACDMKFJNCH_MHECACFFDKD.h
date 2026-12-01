#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IACDMKFJNCH_MHECACFFDKD_BPHKAJPIIBL_OFFSET UNITYSDK_OFFSET(0x130741C0)
#define IACDMKFJNCH_MHECACFFDKD__CTOR_OFFSET UNITYSDK_OFFSET(0x130741B0)

inline static constexpr unsigned int IACDMKFJNCH_MHECACFFDKD_TypeDefinitionIndex = 53035;

class IACDMKFJNCH_MHECACFFDKD : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_MHECACFFDKD__CTOR_OFFSET))(this);
	}

	::System::Void BPHKAJPIIBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_MHECACFFDKD_BPHKAJPIIBL_OFFSET))(this);
	}
};
