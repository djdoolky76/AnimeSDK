#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { template <typename T> class Action_1; }

#define IACDMKFJNCH_DEODPFJJJPG_ONHCMGFCKGK_OFFSET UNITYSDK_OFFSET(0x1C718A30)
#define IACDMKFJNCH_DEODPFJJJPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C718A20)

inline static constexpr unsigned int IACDMKFJNCH_DEODPFJJJPG_TypeDefinitionIndex = 53017;

class IACDMKFJNCH_DEODPFJJJPG : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Boolean>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DEODPFJJJPG__CTOR_OFFSET))(this);
	}

	::System::Void ONHCMGFCKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DEODPFJJJPG_ONHCMGFCKGK_OFFSET))(this);
	}
};
