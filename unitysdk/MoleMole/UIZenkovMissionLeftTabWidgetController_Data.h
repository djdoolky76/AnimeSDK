#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIZENKOVMISSIONLEFTTABWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14FB9180)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMissionLeftTabWidgetController_Data_TypeDefinitionIndex = 61470;

	class UIZenkovMissionLeftTabWidgetController_Data : public ::System::Object
	{
	public:
		::System::String* MapTexture; // 0x10
		::System::String* MapName; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* UnlockDungeonList; // 0x20
		::System::Action_1<::System::Int32>* AfterSelectMapAction; // 0x28
		::System::Int32 MapId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMISSIONLEFTTABWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
