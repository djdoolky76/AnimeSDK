#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFBABAHFHJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IFBADIPCAKO;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12DBCF00)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBagPopWindowController_Context_TypeDefinitionIndex = 86278;

	class UIZenkovBagPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OFFOKECEPFF_1<::IFBADIPCAKO*>* SelectQuestData; // 0x28
		::System::Boolean IsNightMode; // 0x30
		::System::Boolean IsLegworkBangboo; // 0x31
		::System::Byte _padding0[0x2];
		::System::Int32 SearchEntityRid; // 0x34
		::GDFBABAHFHJ ShowPageType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
