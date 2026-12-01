#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JECPIICBIGG;
namespace System { class Action; }

#define JECPIICBIGG_OPLPBPBJOEG_ELGJKAOFFCB_OFFSET UNITYSDK_OFFSET(0x1790AC00)
#define JECPIICBIGG_OPLPBPBJOEG__CTOR_OFFSET UNITYSDK_OFFSET(0x17909110)

inline static constexpr unsigned int JECPIICBIGG_OPLPBPBJOEG_TypeDefinitionIndex = 40148;

class JECPIICBIGG_OPLPBPBJOEG : public ::System::Object
{
public:
	::System::Action* DEKKBICNMBA; // 0x10
	::JECPIICBIGG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECPIICBIGG_OPLPBPBJOEG__CTOR_OFFSET))(this);
	}

	::System::Void ELGJKAOFFCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECPIICBIGG_OPLPBPBJOEG_ELGJKAOFFCB_OFFSET))(this);
	}
};
