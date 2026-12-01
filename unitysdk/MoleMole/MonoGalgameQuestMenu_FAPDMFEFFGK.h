#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoGalgameQuestMenu; }

#define MOLEMOLE_MONOGALGAMEQUESTMENU_FAPDMFEFFGK_MLECJEJDBEB_OFFSET UNITYSDK_OFFSET(0x17D36740)
#define MOLEMOLE_MONOGALGAMEQUESTMENU_FAPDMFEFFGK__CTOR_OFFSET UNITYSDK_OFFSET(0x17D36730)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGalgameQuestMenu_FAPDMFEFFGK_TypeDefinitionIndex = 82359;

	class MonoGalgameQuestMenu_FAPDMFEFFGK : public ::System::Object
	{
	public:
		::MoleMole::MonoGalgameQuestMenu* FNBOEMNMCMG; // 0x10
		::System::Int32 BIOCAHKFBAA; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGALGAMEQUESTMENU_FAPDMFEFFGK__CTOR_OFFSET))(this);
		}

		::System::Void MLECJEJDBEB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGALGAMEQUESTMENU_FAPDMFEFFGK_MLECJEJDBEB_OFFSET))(this);
		}
	};
}
