#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIAbyssArpeggioTalentPageController; }
namespace MoleMole { class UIAbyssArpeggioTalentRowWidgetController; }

#define KFPKFIHLOLC__CTOR_OFFSET UNITYSDK_OFFSET(0x17F18890)

inline static constexpr unsigned int KFPKFIHLOLC_TypeDefinitionIndex = 95665;

class KFPKFIHLOLC : public ::System::Object
{
public:
	::MoleMole::UIAbyssArpeggioTalentPageController* CHIHFOOBHCC; // 0x10
	::MoleMole::UIAbyssArpeggioTalentRowWidgetController* GNCDKIBFOPA; // 0x18
	::System::Int32 FBKIAFGNCCP; // 0x20
	::System::Int32 LOCOLIHEMKM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPKFIHLOLC__CTOR_OFFSET))(this);
	}
};
