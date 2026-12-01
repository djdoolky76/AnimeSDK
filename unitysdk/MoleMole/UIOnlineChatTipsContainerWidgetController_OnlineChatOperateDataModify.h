#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIOnlineChatTipsContainerWidgetController_OnlineChatOperateDataModify_EType.h"
#include "unitysdk/System/ValueType.h"

class LHLMLGPFKJI;

namespace MoleMole
{
	inline static constexpr unsigned int UIOnlineChatTipsContainerWidgetController_OnlineChatOperateDataModify_TypeDefinitionIndex = 55246;

	struct alignas(8) UIOnlineChatTipsContainerWidgetController_OnlineChatOperateDataModify
	{
		::MoleMole::UIOnlineChatTipsContainerWidgetController_OnlineChatOperateDataModify_EType Type; // 0x10
		::System::Byte _padding0[0x4];
		::LHLMLGPFKJI* Data; // 0x18
	};
}
