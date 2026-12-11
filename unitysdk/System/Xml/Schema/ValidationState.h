#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/RangePositionInfo.h"
#include "unitysdk/System/Xml/Schema/StateUnion.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaContentProcessing.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaValidity.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Xml::Schema { class BitSet; }
namespace System::Xml::Schema { class ConstraintStruct; }
namespace System::Xml::Schema { class SchemaElementDecl; }

#define SYSTEM_XML_SCHEMA_VALIDATIONSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x149B60E0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int ValidationState_TypeDefinitionIndex = 51239;

	class ValidationState : public ::System::Object
	{
	public:
		::System::Xml::Schema::SchemaElementDecl* ElementDecl; // 0x10
		::System::String* LocalName; // 0x18
		::System::Xml::Schema::BitSet* AllElementsSet; // 0x20
		::Il2CppArray<::System::Xml::Schema::ConstraintStruct*>* Constr; // 0x28
		::Il2CppArray<::System::Xml::Schema::BitSet*>* CurPos; // 0x30
		::System::Collections::Generic::List_1<::System::Xml::Schema::RangePositionInfo>* RunningPositions; // 0x38
		::System::String* Namespace; // 0x40
		::System::Xml::Schema::SchemaElementDecl* ElementDeclBeforeXsi; // 0x48
		::System::Boolean IsNill; // 0x50
		::System::Boolean NeedValidateChildren; // 0x51
		::System::Boolean IsDefault; // 0x52
		::System::Byte _padding0[0x1];
		::System::Xml::Schema::StateUnion CurrentState; // 0x54
		::System::Xml::Schema::XmlSchemaContentProcessing ProcessContents; // 0x58
		::System::Boolean CheckRequiredAttribute; // 0x5C
		::System::Boolean ValidationSkipped; // 0x5D
		::System::Boolean HasMatched; // 0x5E
		::System::Boolean TooComplex; // 0x5F
		::System::Xml::Schema::XmlSchemaValidity Validity; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_VALIDATIONSTATE__CTOR_OFFSET))(this);
		}
	};
}
