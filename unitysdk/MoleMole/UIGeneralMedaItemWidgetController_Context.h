#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NGKHKHHNLNJ.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }

#define MOLEMOLE_UIGENERALMEDAITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B283B60)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralMedaItemWidgetController_Context_TypeDefinitionIndex = 70323;

	class UIGeneralMedaItemWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* TextTag; // 0x28
		::System::Nullable_1<::Foundation::AssetPath> MarkIconPathOverride; // 0x30
		::System::Byte _padding0[0x10];
		::System::String* TextValue; // 0x48
		::System::Int32 MedalID; // 0x50
		::NGKHKHHNLNJ RankState; // 0x54
		::System::Boolean EnableInteractable; // 0x58
		::System::Boolean IsShowText; // 0x59

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMEDAITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
