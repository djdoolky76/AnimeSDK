#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/ContentValidator.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaContentType.h"

namespace System { class Object; }
namespace System::Collections { class ArrayList; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class BitSet; }
namespace System::Xml::Schema { class Positions; }
namespace System::Xml::Schema { class SymbolsDictionary; }
namespace System::Xml::Schema { class ValidationState; }
namespace System::Xml::Schema { class XmlSchemaSet; }

#define SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_COMPLETEVALIDATION_OFFSET UNITYSDK_OFFSET(0x1491DBA0)
#define SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_EXPECTEDELEMENTS_OFFSET UNITYSDK_OFFSET(0x1491ED10)
#define SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_EXPECTEDPARTICLES_OFFSET UNITYSDK_OFFSET(0x1491EAA0)
#define SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_INITVALIDATION_OFFSET UNITYSDK_OFFSET(0x1491D9B0)
#define SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_VALIDATEELEMENT_OFFSET UNITYSDK_OFFSET(0x1491DBC0)
#define SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x148C3B10)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int RangeContentValidator_TypeDefinitionIndex = 51078;

	class RangeContentValidator : public ::System::Xml::Schema::ContentValidator
	{
	public:
		::System::Xml::Schema::Positions* positions; // 0x18
		::System::Xml::Schema::SymbolsDictionary* symbols; // 0x20
		::System::Xml::Schema::BitSet* firstpos; // 0x28
		::System::Xml::Schema::BitSet* positionsWithRangeTerminals; // 0x30
		::Il2CppArray<::System::Xml::Schema::BitSet*>* followpos; // 0x38
		::System::Int32 minMaxNodesCount; // 0x40
		::System::Int32 endMarkerPos; // 0x44

		::System::Void _ctor(::System::Xml::Schema::BitSet* A76DB6D0C09B56FD, ::Il2CppArray<::System::Xml::Schema::BitSet*>* A489F028122A3268, ::System::Xml::Schema::SymbolsDictionary* BD82D7569C654716, ::System::Xml::Schema::Positions* F56CDCDA08F97A83, ::System::Int32 AB428C4BDCC9F689, ::System::Xml::Schema::XmlSchemaContentType FF503D175FA9D564, ::System::Boolean B8FC82BFBBA7EBFB, ::System::Xml::Schema::BitSet* B76E62FE2157F171, ::System::Int32 E56D9220603ECF0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*, ::System::Int32, ::System::Xml::Schema::XmlSchemaContentType, ::System::Boolean, ::System::Xml::Schema::BitSet*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR__CTOR_OFFSET))(this, A76DB6D0C09B56FD, A489F028122A3268, BD82D7569C654716, F56CDCDA08F97A83, AB428C4BDCC9F689, FF503D175FA9D564, B8FC82BFBBA7EBFB, B76E62FE2157F171, E56D9220603ECF0F);
		}

		::System::Void InitValidation(::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::ValidationState*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_INITVALIDATION_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean CompleteValidation(::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::ValidationState*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_COMPLETEVALIDATION_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Object* ValidateElement(::System::Xml::XmlQualifiedName* E72BDBB74FF9E4A2, ::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C, ::System::Int32& A24737F408AC5048)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::ValidationState*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_VALIDATEELEMENT_OFFSET))(this, E72BDBB74FF9E4A2, EFF8DE3240CAF48C, A24737F408AC5048);
		}

		::System::Collections::ArrayList* ExpectedParticles(::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C, ::System::Boolean BB27B16BD7A07978, ::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID, ::System::Xml::Schema::ValidationState*, ::System::Boolean, ::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_EXPECTEDPARTICLES_OFFSET))(this, EFF8DE3240CAF48C, BB27B16BD7A07978, F3C6A6F48AD69050);
		}

		::System::Collections::ArrayList* ExpectedElements(::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C, ::System::Boolean BB27B16BD7A07978)
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID, ::System::Xml::Schema::ValidationState*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_EXPECTEDELEMENTS_OFFSET))(this, EFF8DE3240CAF48C, BB27B16BD7A07978);
		}
	};
}
