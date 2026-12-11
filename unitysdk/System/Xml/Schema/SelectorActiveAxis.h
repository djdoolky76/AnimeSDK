#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/ActiveAxis.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Xml::Schema { class Asttree; }
namespace System::Xml::Schema { class ConstraintStruct; }
namespace System::Xml::Schema { class KeySequence; }

#define SYSTEM_XML_SCHEMA_SELECTORACTIVEAXIS_ENDELEMENT_OFFSET UNITYSDK_OFFSET(0x149A41D0)
#define SYSTEM_XML_SCHEMA_SELECTORACTIVEAXIS_GET_LASTDEPTH_OFFSET UNITYSDK_OFFSET(0x149A4200)
#define SYSTEM_XML_SCHEMA_SELECTORACTIVEAXIS_POPKS_OFFSET UNITYSDK_OFFSET(0x149A42E0)
#define SYSTEM_XML_SCHEMA_SELECTORACTIVEAXIS_PUSHKS_OFFSET UNITYSDK_OFFSET(0x149A3E10)
#define SYSTEM_XML_SCHEMA_SELECTORACTIVEAXIS__CTOR_OFFSET UNITYSDK_OFFSET(0x149A42A0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int SelectorActiveAxis_TypeDefinitionIndex = 51198;

	class SelectorActiveAxis : public ::System::Xml::Schema::ActiveAxis
	{
	public:
		::System::Collections::ArrayList* KSs; // 0x28
		::System::Xml::Schema::ConstraintStruct* cs; // 0x30
		::System::Int32 KSpointer; // 0x38

		::System::Void _ctor(::System::Xml::Schema::Asttree* B513315A9E05CDE0, ::System::Xml::Schema::ConstraintStruct* B9985E528343AEEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::Asttree*, ::System::Xml::Schema::ConstraintStruct*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SELECTORACTIVEAXIS__CTOR_OFFSET))(this, B513315A9E05CDE0, B9985E528343AEEE);
		}

		::System::Int32 PushKS(::System::Int32 E2CD095EB9764B90, ::System::Int32 AFE96E87AE79B15B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SELECTORACTIVEAXIS_PUSHKS_OFFSET))(this, E2CD095EB9764B90, AFE96E87AE79B15B);
		}

		::System::Boolean EndElement(::System::String* FB27321669BF14BD, ::System::String* A8BF5F5413190BB6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SELECTORACTIVEAXIS_ENDELEMENT_OFFSET))(this, FB27321669BF14BD, A8BF5F5413190BB6);
		}

		::System::Int32 get_lastDepth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SELECTORACTIVEAXIS_GET_LASTDEPTH_OFFSET))(this);
		}

		::System::Xml::Schema::KeySequence* PopKS()
		{
			return ((::System::Xml::Schema::KeySequence*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SELECTORACTIVEAXIS_POPKS_OFFSET))(this);
		}
	};
}
