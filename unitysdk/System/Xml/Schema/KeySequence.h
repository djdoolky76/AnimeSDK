#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml::Schema { class TypedObject; }

#define SYSTEM_XML_SCHEMA_KEYSEQUENCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14910390)
#define SYSTEM_XML_SCHEMA_KEYSEQUENCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14910550)
#define SYSTEM_XML_SCHEMA_KEYSEQUENCE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x149104A0)
#define SYSTEM_XML_SCHEMA_KEYSEQUENCE_GET_POSCOL_OFFSET UNITYSDK_OFFSET(0x149101D0)
#define SYSTEM_XML_SCHEMA_KEYSEQUENCE_GET_POSLINE_OFFSET UNITYSDK_OFFSET(0x149101E0)
#define SYSTEM_XML_SCHEMA_KEYSEQUENCE_ISQUALIFIED_OFFSET UNITYSDK_OFFSET(0x149104E0)
#define SYSTEM_XML_SCHEMA_KEYSEQUENCE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x149100F0)
#define SYSTEM_XML_SCHEMA_KEYSEQUENCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x149101F0)
#define SYSTEM_XML_SCHEMA_KEYSEQUENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14910330)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int KeySequence_TypeDefinitionIndex = 51059;

	class KeySequence : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Xml::Schema::TypedObject*>* ks; // 0x10
		::System::Int32 hashcode; // 0x18
		::System::Int32 posline; // 0x1C
		::System::Int32 poscol; // 0x20
		::System::Int32 dim; // 0x24

		::System::Void _ctor(::System::Int32 ABED7BAEB82C5A71, ::System::Int32 FE365B8C6E97B6BF, ::System::Int32 BE7D901A7966487C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_KEYSEQUENCE__CTOR_OFFSET))(this, ABED7BAEB82C5A71, FE365B8C6E97B6BF, BE7D901A7966487C);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_KEYSEQUENCE_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Int32 get_PosCol()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_KEYSEQUENCE_GET_POSCOL_OFFSET))(this);
		}

		::System::Int32 get_PosLine()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_KEYSEQUENCE_GET_POSLINE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_KEYSEQUENCE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_KEYSEQUENCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Object* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_KEYSEQUENCE_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean IsQualified()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_KEYSEQUENCE_ISQUALIFIED_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_KEYSEQUENCE_GETHASHCODE_OFFSET))(this);
		}
	};
}
