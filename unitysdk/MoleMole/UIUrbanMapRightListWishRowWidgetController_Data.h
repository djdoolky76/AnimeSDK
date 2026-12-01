#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIURBANMAPRIGHTLISTWISHROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A49A360)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapRightListWishRowWidgetController_Data_TypeDefinitionIndex = 39486;

	class UIUrbanMapRightListWishRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::Action* onClickDel; // 0x10
		::System::Collections::Generic::List_1<::JNHKEENAHLC*>* itemList; // 0x18
		::System::Action* onClickAdd; // 0x20
		::System::String* title; // 0x28
		::System::Int32 key2; // 0x30
		::System::Int32 index; // 0x34
		::System::Int32 key1; // 0x38
		::System::Boolean isDone; // 0x3C
		::System::Boolean isEmpty; // 0x3D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPRIGHTLISTWISHROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
