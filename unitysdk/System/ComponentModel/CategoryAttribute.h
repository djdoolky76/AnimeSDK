#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14AC8AD0)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14AC8940)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GETLOCALIZEDSTRING_OFFSET UNITYSDK_OFFSET(0x14AC8C90)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x14AC9A40)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_APPEARANCE_OFFSET UNITYSDK_OFFSET(0x14AC9B90)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_ASYNCHRONOUS_OFFSET UNITYSDK_OFFSET(0x14AC88C0)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0x14AC98F0)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x14AC89A0)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_DATA_OFFSET UNITYSDK_OFFSET(0x14AC9AB0)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x14AC89E0)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_DESIGN_OFFSET UNITYSDK_OFFSET(0x14AC8A60)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_DRAGDROP_OFFSET UNITYSDK_OFFSET(0x14AC96A0)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_FOCUS_OFFSET UNITYSDK_OFFSET(0x14AC99D0)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x14AC9960)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_KEY_OFFSET UNITYSDK_OFFSET(0x14AC9880)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_LAYOUT_OFFSET UNITYSDK_OFFSET(0x14AC9C70)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_MOUSE_OFFSET UNITYSDK_OFFSET(0x14AC9C00)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_WINDOWSTYLE_OFFSET UNITYSDK_OFFSET(0x14AC9B20)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14AC9710)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14AC8A50)
#define SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC8930)

namespace System::ComponentModel
{
	inline static constexpr unsigned int CategoryAttribute_TypeDefinitionIndex = 50474;

	class CategoryAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::CategoryAttribute** StaticGet_appearance()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x27398, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_data()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273A0, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_mouse()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273A8, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_action()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273B0, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_defAttr()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273B8, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_dragDrop()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273C0, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_windowStyle()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273C8, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_asynchronous()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273D0, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_focus()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273D8, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_format()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273E0, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_design()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273E8, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_layout()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273F0, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_key()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x273F8, 2);
		}
		static ::System::ComponentModel::CategoryAttribute** StaticGet_behavior()
		{
			return (::System::ComponentModel::CategoryAttribute**)Il2CppClass::FromTypeDefinitionIndex(CategoryAttribute_TypeDefinitionIndex)->GetStaticField(0x27400, 2);
		}
		::System::String* categoryValue; // 0x10
		::System::Boolean localized; // 0x18

		::System::Void _ctor(::System::String* AF949F9195C8A1B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE__CTOR_OFFSET))(this, AF949F9195C8A1B0);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE__CTOR_1_OFFSET))(this);
		}

		static ::System::ComponentModel::CategoryAttribute* get_Asynchronous()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_ASYNCHRONOUS_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		static ::System::ComponentModel::CategoryAttribute* get_Default()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_DEFAULT_OFFSET))();
		}

		static ::System::ComponentModel::CategoryAttribute* get_Design()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_DESIGN_OFFSET))();
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* GetLocalizedString(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GETLOCALIZEDSTRING_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::ComponentModel::CategoryAttribute* get_DragDrop()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_DRAGDROP_OFFSET))();
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		static ::System::ComponentModel::CategoryAttribute* get_Key()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_KEY_OFFSET))();
		}

		static ::System::ComponentModel::CategoryAttribute* get_Behavior()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_BEHAVIOR_OFFSET))();
		}

		static ::System::ComponentModel::CategoryAttribute* get_Format()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_FORMAT_OFFSET))();
		}

		::System::String* get_Category()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_CATEGORY_OFFSET))(this);
		}

		static ::System::ComponentModel::CategoryAttribute* get_Focus()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_FOCUS_OFFSET))();
		}

		static ::System::ComponentModel::CategoryAttribute* get_Action()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_ACTION_OFFSET))();
		}

		static ::System::ComponentModel::CategoryAttribute* get_Data()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_DATA_OFFSET))();
		}

		static ::System::ComponentModel::CategoryAttribute* get_WindowStyle()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_WINDOWSTYLE_OFFSET))();
		}

		static ::System::ComponentModel::CategoryAttribute* get_Appearance()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_APPEARANCE_OFFSET))();
		}

		static ::System::ComponentModel::CategoryAttribute* get_Mouse()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_MOUSE_OFFSET))();
		}

		static ::System::ComponentModel::CategoryAttribute* get_Layout()
		{
			return ((::System::ComponentModel::CategoryAttribute*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CATEGORYATTRIBUTE_GET_LAYOUT_OFFSET))();
		}
	};
}
