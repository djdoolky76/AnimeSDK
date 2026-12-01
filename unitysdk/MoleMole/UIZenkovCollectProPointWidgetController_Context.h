#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class INAIFEDHBNM;
template <typename T> class IPPLCLPPPNI_1;

#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x16DA1ED0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovCollectProPointWidgetController_Context_TypeDefinitionIndex = 49221;

	class UIZenkovCollectProPointWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IPPLCLPPPNI_1<::System::Int32>* CurrentTabCollectedCount; // 0x28
		::INAIFEDHBNM* Config; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
