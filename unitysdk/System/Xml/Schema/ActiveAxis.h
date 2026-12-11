#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Xml::Schema { class Asttree; }

#define SYSTEM_XML_SCHEMA_ACTIVEAXIS_ENDELEMENT_OFFSET UNITYSDK_OFFSET(0x1489E080)
#define SYSTEM_XML_SCHEMA_ACTIVEAXIS_GET_CURRENTDEPTH_OFFSET UNITYSDK_OFFSET(0x1489E180)
#define SYSTEM_XML_SCHEMA_ACTIVEAXIS_MOVETOATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1489DE50)
#define SYSTEM_XML_SCHEMA_ACTIVEAXIS_MOVETOSTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x1489DF50)
#define SYSTEM_XML_SCHEMA_ACTIVEAXIS_REACTIVATE_OFFSET UNITYSDK_OFFSET(0x1489DE40)
#define SYSTEM_XML_SCHEMA_ACTIVEAXIS__CTOR_OFFSET UNITYSDK_OFFSET(0x1489DCD0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int ActiveAxis_TypeDefinitionIndex = 50869;

	class ActiveAxis : public ::System::Object
	{
	public:
		::System::Collections::ArrayList* _axisStack; // 0x10
		::System::Xml::Schema::Asttree* _axisTree; // 0x18
		::System::Boolean _isActive; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 _currentDepth; // 0x24

		::System::Void _ctor(::System::Xml::Schema::Asttree* B513315A9E05CDE0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::Asttree*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ACTIVEAXIS__CTOR_OFFSET))(this, B513315A9E05CDE0);
		}

		::System::Void Reactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ACTIVEAXIS_REACTIVATE_OFFSET))(this);
		}

		::System::Boolean MoveToAttribute(::System::String* FB27321669BF14BD, ::System::String* A8BF5F5413190BB6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ACTIVEAXIS_MOVETOATTRIBUTE_OFFSET))(this, FB27321669BF14BD, A8BF5F5413190BB6);
		}

		::System::Boolean MoveToStartElement(::System::String* FB27321669BF14BD, ::System::String* A8BF5F5413190BB6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ACTIVEAXIS_MOVETOSTARTELEMENT_OFFSET))(this, FB27321669BF14BD, A8BF5F5413190BB6);
		}

		::System::Boolean EndElement(::System::String* FB27321669BF14BD, ::System::String* A8BF5F5413190BB6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ACTIVEAXIS_ENDELEMENT_OFFSET))(this, FB27321669BF14BD, A8BF5F5413190BB6);
		}

		::System::Int32 get_CurrentDepth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_ACTIVEAXIS_GET_CURRENTDEPTH_OFFSET))(this);
		}
	};
}
