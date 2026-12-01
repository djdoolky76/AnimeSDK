#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UIBIDKINGCLUEDESCWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4C7180)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingClueDescWidgetController_Data_TypeDefinitionIndex = 83202;

	class UIBidKingClueDescWidgetController_Data : public ::System::Object
	{
	public:
		::Foundation::AssetPath IconPath; // 0x10
		::System::String* Desc; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUEDESCWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
