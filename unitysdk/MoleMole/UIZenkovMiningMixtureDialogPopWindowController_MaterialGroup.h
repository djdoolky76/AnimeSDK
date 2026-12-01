#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFIKNGFFHBL;
class PPOCBGAFHJM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIZENKOVMININGMIXTUREDIALOGPOPWINDOWCONTROLLER_MATERIALGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x13E40440)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningMixtureDialogPopWindowController_MaterialGroup_TypeDefinitionIndex = 86698;

	class UIZenkovMiningMixtureDialogPopWindowController_MaterialGroup : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::OFIKNGFFHBL*>* BagIndexList; // 0x10
		::System::Collections::Generic::List_1<::PPOCBGAFHJM*>* CardPosList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGMIXTUREDIALOGPOPWINDOWCONTROLLER_MATERIALGROUP__CTOR_OFFSET))(this);
		}
	};
}
