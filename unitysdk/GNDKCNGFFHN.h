#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"

namespace MoleMole { class UIBangkovItemInfoWidgetController; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define GNDKCNGFFHN_PNOOBACEFGE_OFFSET UNITYSDK_OFFSET(0x1A3D8370)

inline static constexpr unsigned int GNDKCNGFFHN_TypeDefinitionIndex = 74413;

class GNDKCNGFFHN : public ::System::Object
{
public:
	static ::System::Boolean PNOOBACEFGE(::MoleMole::UIBangkovItemInfoWidgetController* NDDMBMBGJAP, ::System::Collections::Generic::IList_1<::UnityEngine::EventSystems::RaycastResult>* PJFNOHMANGG)
	{
		return ((::System::Boolean(*)(::MoleMole::UIBangkovItemInfoWidgetController*, ::System::Collections::Generic::IList_1<::UnityEngine::EventSystems::RaycastResult>*))((::PBYTE)hIl2Cpp + GNDKCNGFFHN_PNOOBACEFGE_OFFSET))(NDDMBMBGJAP, PJFNOHMANGG);
	}
};
