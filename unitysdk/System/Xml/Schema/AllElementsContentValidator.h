#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/ContentValidator.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaContentType.h"

namespace System { class Object; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class BitSet; }
namespace System::Xml::Schema { class ValidationState; }
namespace System::Xml::Schema { class XmlSchemaSet; }

#define SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_ADDELEMENT_OFFSET UNITYSDK_OFFSET(0x14918230)
#define SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_COMPLETEVALIDATION_OFFSET UNITYSDK_OFFSET(0x149181E0)
#define SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_EXPECTEDELEMENTS_OFFSET UNITYSDK_OFFSET(0x14918400)
#define SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_EXPECTEDPARTICLES_OFFSET UNITYSDK_OFFSET(0x14918E00)
#define SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_GET_ISEMPTIABLE_OFFSET UNITYSDK_OFFSET(0x14918AE0)
#define SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_INITVALIDATION_OFFSET UNITYSDK_OFFSET(0x14918360)
#define SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_VALIDATEELEMENT_OFFSET UNITYSDK_OFFSET(0x14918BD0)
#define SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14918AF0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int AllElementsContentValidator_TypeDefinitionIndex = 51067;

	class AllElementsContentValidator : public ::System::Xml::Schema::ContentValidator
	{
	public:
		::System::Xml::Schema::BitSet* isRequired; // 0x18
		::Il2CppArray<::System::Object*>* particles; // 0x20
		::System::Collections::Hashtable* elements; // 0x28
		::System::Int32 countRequired; // 0x30

		::System::Void _ctor(::System::Xml::Schema::XmlSchemaContentType FF503D175FA9D564, ::System::Int32 F0C4195D45FF4AC5, ::System::Boolean B8FC82BFBBA7EBFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaContentType, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR__CTOR_OFFSET))(this, FF503D175FA9D564, F0C4195D45FF4AC5, B8FC82BFBBA7EBFB);
		}

		::System::Boolean CompleteValidation(::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::ValidationState*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_COMPLETEVALIDATION_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean AddElement(::System::Xml::XmlQualifiedName* E72BDBB74FF9E4A2, ::System::Object* BE06697397A5DF46, ::System::Boolean B8FC82BFBBA7EBFB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlQualifiedName*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_ADDELEMENT_OFFSET))(this, E72BDBB74FF9E4A2, BE06697397A5DF46, B8FC82BFBBA7EBFB);
		}

		::System::Void InitValidation(::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::ValidationState*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_INITVALIDATION_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Collections::ArrayList* ExpectedElements(::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C, ::System::Boolean BB27B16BD7A07978)
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID, ::System::Xml::Schema::ValidationState*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_EXPECTEDELEMENTS_OFFSET))(this, EFF8DE3240CAF48C, BB27B16BD7A07978);
		}

		::System::Boolean get_IsEmptiable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_GET_ISEMPTIABLE_OFFSET))(this);
		}

		::System::Object* ValidateElement(::System::Xml::XmlQualifiedName* E72BDBB74FF9E4A2, ::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C, ::System::Int32& A24737F408AC5048)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::ValidationState*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_VALIDATEELEMENT_OFFSET))(this, E72BDBB74FF9E4A2, EFF8DE3240CAF48C, A24737F408AC5048);
		}

		::System::Collections::ArrayList* ExpectedParticles(::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C, ::System::Boolean BB27B16BD7A07978, ::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID, ::System::Xml::Schema::ValidationState*, ::System::Boolean, ::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ALLELEMENTSCONTENTVALIDATOR_EXPECTEDPARTICLES_OFFSET))(this, EFF8DE3240CAF48C, BB27B16BD7A07978, F3C6A6F48AD69050);
		}
	};
}
