#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYSINGLEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6E1690)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralAvatarGestureDisplaySingleWidgetController_Context_TypeDefinitionIndex = 40691;

	class UIGeneralAvatarGestureDisplaySingleWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* ActionName; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* ActionVideo; // 0x30
		::System::String* ActionIcon; // 0x38
		::System::Int32 ItemID; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYSINGLEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
