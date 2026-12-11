#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Linq/XObjectChange.h"
#include "unitysdk/System/EventArgs.h"

#define SYSTEM_XML_LINQ_XOBJECTCHANGEEVENTARGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14854970)
#define SYSTEM_XML_LINQ_XOBJECTCHANGEEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14854A80)

namespace System::Xml::Linq
{
	inline static constexpr unsigned int XObjectChangeEventArgs_TypeDefinitionIndex = 60822;

	class XObjectChangeEventArgs : public ::System::EventArgs
	{
	public:
		static ::System::Xml::Linq::XObjectChangeEventArgs** StaticGet_Add()
		{
			return (::System::Xml::Linq::XObjectChangeEventArgs**)Il2CppClass::FromTypeDefinitionIndex(XObjectChangeEventArgs_TypeDefinitionIndex)->GetStaticField(0x25F40, 2);
		}
		static ::System::Xml::Linq::XObjectChangeEventArgs** StaticGet_Value()
		{
			return (::System::Xml::Linq::XObjectChangeEventArgs**)Il2CppClass::FromTypeDefinitionIndex(XObjectChangeEventArgs_TypeDefinitionIndex)->GetStaticField(0x25F48, 2);
		}
		static ::System::Xml::Linq::XObjectChangeEventArgs** StaticGet_Name()
		{
			return (::System::Xml::Linq::XObjectChangeEventArgs**)Il2CppClass::FromTypeDefinitionIndex(XObjectChangeEventArgs_TypeDefinitionIndex)->GetStaticField(0x25F50, 2);
		}
		static ::System::Xml::Linq::XObjectChangeEventArgs** StaticGet_Remove()
		{
			return (::System::Xml::Linq::XObjectChangeEventArgs**)Il2CppClass::FromTypeDefinitionIndex(XObjectChangeEventArgs_TypeDefinitionIndex)->GetStaticField(0x25F58, 2);
		}
		::System::Xml::Linq::XObjectChange _objectChange; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XOBJECTCHANGEEVENTARGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Xml::Linq::XObjectChange A24160914AEDF2CD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Linq::XObjectChange))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XOBJECTCHANGEEVENTARGS__CTOR_OFFSET))(this, A24160914AEDF2CD);
		}
	};
}
