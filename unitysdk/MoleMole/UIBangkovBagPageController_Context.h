#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFBABAHFHJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/PEPGLPEBAKG.h"

class IFBADIPCAKO;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIBANGKOVBAGPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA342E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovBagPageController_Context_TypeDefinitionIndex = 59094;

	class UIBangkovBagPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OFFOKECEPFF_1<::IFBADIPCAKO*>* SelectQuestData; // 0x28
		::System::Boolean IsNightMode; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 SearchEntityRid; // 0x34
		::PEPGLPEBAKG PlayType; // 0x38
		::GDFBABAHFHJ ShowPageType; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVBAGPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
