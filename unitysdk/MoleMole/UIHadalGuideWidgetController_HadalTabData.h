#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFEOAMNHOLJ.h"
#include "unitysdk/LLNNEIJCMLO.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIHADALGUIDEWIDGETCONTROLLER_HADALTABDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x196DA6C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHadalGuideWidgetController_HadalTabData_TypeDefinitionIndex = 84731;

	class UIHadalGuideWidgetController_HadalTabData : public ::System::Object
	{
	public:
		::EHKAKHCIPKA* ActivityData; // 0x10
		::System::Action_1<::EHKAKHCIPKA*>* ClickCallback; // 0x18
		::LLNNEIJCMLO ActivityType; // 0x20
		::LFEOAMNHOLJ PlayType; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALGUIDEWIDGETCONTROLLER_HADALTABDATA__CTOR_OFFSET))(this);
		}
	};
}
