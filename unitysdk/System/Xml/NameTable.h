#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlNameTable.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_XML_NAMETABLE_ADDENTRY_OFFSET UNITYSDK_OFFSET(0x1491B870)
#define SYSTEM_XML_NAMETABLE_ADD_1_OFFSET UNITYSDK_OFFSET(0x1491BB00)
#define SYSTEM_XML_NAMETABLE_ADD_OFFSET UNITYSDK_OFFSET(0x1491B6F0)
#define SYSTEM_XML_NAMETABLE_GET_OFFSET UNITYSDK_OFFSET(0x1491B970)
#define SYSTEM_XML_NAMETABLE_GROW_OFFSET UNITYSDK_OFFSET(0x1491B580)
#define SYSTEM_XML_NAMETABLE_TEXTEQUALS_OFFSET UNITYSDK_OFFSET(0x1491BD10)
#define SYSTEM_XML_NAMETABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x148F2EB0)

namespace System::Xml
{
	inline static constexpr unsigned int NameTable_TypeDefinitionIndex = 51072;

	class NameTable : public ::System::Xml::XmlNameTable
	{
	public:
		::Il2CppArray<::System::Object*>* entries; // 0x10
		::System::Int32 count; // 0x18
		::System::Int32 mask; // 0x1C
		::System::Int32 hashCodeRandomizer; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_NAMETABLE__CTOR_OFFSET))(this);
		}

		::System::Void Grow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_NAMETABLE_GROW_OFFSET))(this);
		}

		::System::String* Add(::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_NAMETABLE_ADD_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::String* Get(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_NAMETABLE_GET_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* AddEntry(::System::String* B672955B96487E21, ::System::Int32 FF54D804B60E0384)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_NAMETABLE_ADDENTRY_OFFSET))(this, B672955B96487E21, FF54D804B60E0384);
		}

		::System::String* Add_1(::Il2CppArray<::System::Char>* A4976DFCF4542F84, ::System::Int32 BE821AEA28752116, ::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_NAMETABLE_ADD_1_OFFSET))(this, A4976DFCF4542F84, BE821AEA28752116, E79DE4D13BA0C0E0);
		}

		static ::System::Boolean TextEquals(::System::String* B1482D17CB33A2D0, ::Il2CppArray<::System::Char>* E3723668E456CA61, ::System::Int32 F0BA53455A2B87B0, ::System::Int32 FC9604F6FD00293D)
		{
			return ((::System::Boolean(*)(::System::String*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_NAMETABLE_TEXTEQUALS_OFFSET))(B1482D17CB33A2D0, E3723668E456CA61, F0BA53455A2B87B0, FC9604F6FD00293D);
		}
	};
}
