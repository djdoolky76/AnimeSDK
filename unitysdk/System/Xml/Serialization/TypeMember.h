#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_XML_SERIALIZATION_TYPEMEMBER_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x149A4EF0)
#define SYSTEM_XML_SERIALIZATION_TYPEMEMBER_EQUALS_OFFSET UNITYSDK_OFFSET(0x149A4D80)
#define SYSTEM_XML_SERIALIZATION_TYPEMEMBER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x149A4E40)
#define SYSTEM_XML_SERIALIZATION_TYPEMEMBER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x149A4EB0)
#define SYSTEM_XML_SERIALIZATION_TYPEMEMBER__CTOR_OFFSET UNITYSDK_OFFSET(0x149A4EA0)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int TypeMember_TypeDefinitionIndex = 51205;

	class TypeMember : public ::System::Object
	{
	public:
		::System::Type* type; // 0x10
		::System::String* member; // 0x18

		::System::Void _ctor(::System::Type* F001312809ED3B48, ::System::String* E5FB7B2459A7C620)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_TYPEMEMBER__CTOR_OFFSET))(this, F001312809ED3B48, E5FB7B2459A7C620);
		}

		static ::System::Boolean Equals(::System::Xml::Serialization::TypeMember* FE68C5BA03BD6028, ::System::Xml::Serialization::TypeMember* E85D20E9774D5E0A)
		{
			return ((::System::Boolean(*)(::System::Xml::Serialization::TypeMember*, ::System::Xml::Serialization::TypeMember*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_TYPEMEMBER_EQUALS_OFFSET))(FE68C5BA03BD6028, E85D20E9774D5E0A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_TYPEMEMBER_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_TYPEMEMBER_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_TYPEMEMBER_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
