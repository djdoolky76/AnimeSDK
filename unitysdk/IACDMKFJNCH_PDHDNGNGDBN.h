#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { template <typename T> class Action_1; }

#define IACDMKFJNCH_PDHDNGNGDBN_KLCEBJOODJB_OFFSET UNITYSDK_OFFSET(0x174003A0)
#define IACDMKFJNCH_PDHDNGNGDBN__CTOR_OFFSET UNITYSDK_OFFSET(0x17400390)

inline static constexpr unsigned int IACDMKFJNCH_PDHDNGNGDBN_TypeDefinitionIndex = 53031;

class IACDMKFJNCH_PDHDNGNGDBN : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* LACNGPIHBON; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_PDHDNGNGDBN__CTOR_OFFSET))(this);
	}

	::System::Void KLCEBJOODJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_PDHDNGNGDBN_KLCEBJOODJB_OFFSET))(this);
	}
};
