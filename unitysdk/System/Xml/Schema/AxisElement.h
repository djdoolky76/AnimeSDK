#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml::Schema { class DoubleLinkAxis; }
namespace System::Xml::Schema { class ForwardAxis; }

#define SYSTEM_XML_SCHEMA_AXISELEMENT_GET_CURNODE_OFFSET UNITYSDK_OFFSET(0x148F9C90)
#define SYSTEM_XML_SCHEMA_AXISELEMENT_MOVETOCHILD_OFFSET UNITYSDK_OFFSET(0x148F9CD0)
#define SYSTEM_XML_SCHEMA_AXISELEMENT_MOVETOPARENT_OFFSET UNITYSDK_OFFSET(0x148F9B90)
#define SYSTEM_XML_SCHEMA_AXISELEMENT_SETDEPTH_OFFSET UNITYSDK_OFFSET(0x148F9CA0)
#define SYSTEM_XML_SCHEMA_AXISELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x148F9CB0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int AxisElement_TypeDefinitionIndex = 51020;

	class AxisElement : public ::System::Object
	{
	public:
		::System::Xml::Schema::DoubleLinkAxis* curNode; // 0x10
		::System::Boolean isMatch; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 rootDepth; // 0x1C
		::System::Int32 curDepth; // 0x20

		::System::Void _ctor(::System::Xml::Schema::DoubleLinkAxis* B689296A1EA608B3, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::DoubleLinkAxis*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISELEMENT__CTOR_OFFSET))(this, B689296A1EA608B3, E3BFEC822C6B4AC6);
		}

		::System::Void MoveToParent(::System::Int32 E3BFEC822C6B4AC6, ::System::Xml::Schema::ForwardAxis* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Xml::Schema::ForwardAxis*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISELEMENT_MOVETOPARENT_OFFSET))(this, E3BFEC822C6B4AC6, EF161BAA3C9EB0E2);
		}

		::System::Xml::Schema::DoubleLinkAxis* get_CurNode()
		{
			return ((::System::Xml::Schema::DoubleLinkAxis*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISELEMENT_GET_CURNODE_OFFSET))(this);
		}

		::System::Void SetDepth(::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISELEMENT_SETDEPTH_OFFSET))(this, E3BFEC822C6B4AC6);
		}

		::System::Boolean MoveToChild(::System::String* E72BDBB74FF9E4A2, ::System::String* A8BF5F5413190BB6, ::System::Int32 E3BFEC822C6B4AC6, ::System::Xml::Schema::ForwardAxis* EF161BAA3C9EB0E2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Xml::Schema::ForwardAxis*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISELEMENT_MOVETOCHILD_OFFSET))(this, E72BDBB74FF9E4A2, A8BF5F5413190BB6, E3BFEC822C6B4AC6, EF161BAA3C9EB0E2);
		}
	};
}
