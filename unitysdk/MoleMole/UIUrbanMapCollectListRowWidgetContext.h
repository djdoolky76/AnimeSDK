#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIURBANMAPCOLLECTLISTROWWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12B4A550)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapCollectListRowWidgetContext_TypeDefinitionIndex = 56686;

	class UIUrbanMapCollectListRowWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* DescText; // 0x28
		::System::String* Icon; // 0x30
		::System::Func_1<::System::Boolean>* GetProgressActive; // 0x38
		::System::Int32 LeftNum; // 0x40
		::UnityEngine::Color LeftNumColor; // 0x44
		::System::Boolean ShowZenkovItemPop; // 0x54
		::System::Boolean NumLocalization; // 0x55
		::System::Boolean ProgressShowKMB; // 0x56
		::System::Byte _padding0[0x1];
		::System::Int32 RightNum; // 0x58
		::System::Int32 SpecialId; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPCOLLECTLISTROWWIDGETCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
