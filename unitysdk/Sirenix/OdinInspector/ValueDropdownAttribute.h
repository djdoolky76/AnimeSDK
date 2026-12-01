#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SIRENIX_ODININSPECTOR_VALUEDROPDOWNATTRIBUTE_GET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0x212DC690)
#define SIRENIX_ODININSPECTOR_VALUEDROPDOWNATTRIBUTE_SET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0x212DC6A0)
#define SIRENIX_ODININSPECTOR_VALUEDROPDOWNATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x212DC6B0)

namespace Sirenix::OdinInspector
{
	inline static constexpr unsigned int ValueDropdownAttribute_TypeDefinitionIndex = 7395;

	class ValueDropdownAttribute : public ::System::Attribute
	{
	public:
		::System::String* ValuesGetter; // 0x10
		::System::String* DropdownTitle; // 0x18
		::System::Int32 NumberOfItemsBeforeEnablingSearch; // 0x20
		::System::Int32 DropdownWidth; // 0x24
		::System::Boolean ExcludeExistingValuesInList; // 0x28
		::System::Boolean HideChildProperties; // 0x29
		::System::Boolean FlattenTreeView; // 0x2A
		::System::Boolean IsUniqueList; // 0x2B
		::System::Boolean ExpandAllMenuItems; // 0x2C
		::System::Boolean DisableListAddButtonBehaviour; // 0x2D
		::System::Boolean DisableGUIInAppendedDrawer; // 0x2E
		::System::Boolean DrawDropdownForListElements; // 0x2F
		::System::Boolean SortDropdownItems; // 0x30
		::System::Boolean DoubleClickToConfirm; // 0x31
		::System::Boolean AppendNextDrawer; // 0x32
		::System::Byte _padding0[0x1];
		::System::Int32 DropdownHeight; // 0x34

		::System::Void _ctor(::System::String* valuesGetter)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SIRENIX_ODININSPECTOR_VALUEDROPDOWNATTRIBUTE__CTOR_OFFSET))(this, valuesGetter);
		}

		::System::String* get_MemberName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIRENIX_ODININSPECTOR_VALUEDROPDOWNATTRIBUTE_GET_MEMBERNAME_OFFSET))(this);
		}

		::System::Void set_MemberName(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SIRENIX_ODININSPECTOR_VALUEDROPDOWNATTRIBUTE_SET_MEMBERNAME_OFFSET))(this, value);
		}
	};
}
