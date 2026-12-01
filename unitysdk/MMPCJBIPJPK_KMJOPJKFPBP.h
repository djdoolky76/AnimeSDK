#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovMissionLeftTabWidgetController_ZkMapViewData; }

#define MMPCJBIPJPK_KMJOPJKFPBP_FKIBHMBBPLF_OFFSET UNITYSDK_OFFSET(0x132EF8C0)
#define MMPCJBIPJPK_KMJOPJKFPBP__CTOR_OFFSET UNITYSDK_OFFSET(0x132EF8B0)

inline static constexpr unsigned int MMPCJBIPJPK_KMJOPJKFPBP_TypeDefinitionIndex = 93042;

class MMPCJBIPJPK_KMJOPJKFPBP : public ::System::Object
{
public:
	::System::Int32 GCNAEFBDLDJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCJBIPJPK_KMJOPJKFPBP__CTOR_OFFSET))(this);
	}

	::System::Boolean FKIBHMBBPLF(::MoleMole::UIZenkovMissionLeftTabWidgetController_ZkMapViewData* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIZenkovMissionLeftTabWidgetController_ZkMapViewData*))((::PBYTE)hIl2Cpp + MMPCJBIPJPK_KMJOPJKFPBP_FKIBHMBBPLF_OFFSET))(this, PHHDCIKMJBO);
	}
};
