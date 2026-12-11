#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Xml::Schema { class ActiveAxis; }
namespace System::Xml::Schema { class ForwardAxis; }

#define SYSTEM_XML_SCHEMA_AXISSTACK_EQUAL_OFFSET UNITYSDK_OFFSET(0x149B31A0)
#define SYSTEM_XML_SCHEMA_AXISSTACK_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x149B3690)
#define SYSTEM_XML_SCHEMA_AXISSTACK_GET_SUBTREE_OFFSET UNITYSDK_OFFSET(0x149B3A90)
#define SYSTEM_XML_SCHEMA_AXISSTACK_MOVETOATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149B2EF0)
#define SYSTEM_XML_SCHEMA_AXISSTACK_MOVETOCHILD_OFFSET UNITYSDK_OFFSET(0x149B36C0)
#define SYSTEM_XML_SCHEMA_AXISSTACK_MOVETOPARENT_OFFSET UNITYSDK_OFFSET(0x149B3370)
#define SYSTEM_XML_SCHEMA_AXISSTACK_POP_OFFSET UNITYSDK_OFFSET(0x149B3640)
#define SYSTEM_XML_SCHEMA_AXISSTACK_PUSH_OFFSET UNITYSDK_OFFSET(0x149B32E0)
#define SYSTEM_XML_SCHEMA_AXISSTACK__CTOR_OFFSET UNITYSDK_OFFSET(0x149B39C0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int AxisStack_TypeDefinitionIndex = 51223;

	class AxisStack : public ::System::Object
	{
	public:
		::System::Collections::ArrayList* _stack; // 0x10
		::System::Xml::Schema::ForwardAxis* _subtree; // 0x18
		::System::Xml::Schema::ActiveAxis* _parent; // 0x20

		::System::Void _ctor(::System::Xml::Schema::ForwardAxis* EF8A027635918CFF, ::System::Xml::Schema::ActiveAxis* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::ForwardAxis*, ::System::Xml::Schema::ActiveAxis*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISSTACK__CTOR_OFFSET))(this, EF8A027635918CFF, EF161BAA3C9EB0E2);
		}

		::System::Boolean MoveToAttribute(::System::String* E72BDBB74FF9E4A2, ::System::String* A8BF5F5413190BB6, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISSTACK_MOVETOATTRIBUTE_OFFSET))(this, E72BDBB74FF9E4A2, A8BF5F5413190BB6, E3BFEC822C6B4AC6);
		}

		static ::System::Boolean Equal(::System::String* ABBDF67B8AB47AF0, ::System::String* A05BC2F55773EFB5, ::System::String* E72BDBB74FF9E4A2, ::System::String* A8BF5F5413190BB6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISSTACK_EQUAL_OFFSET))(ABBDF67B8AB47AF0, A05BC2F55773EFB5, E72BDBB74FF9E4A2, A8BF5F5413190BB6);
		}

		::System::Void Push(::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISSTACK_PUSH_OFFSET))(this, E3BFEC822C6B4AC6);
		}

		::System::Void MoveToParent(::System::String* E72BDBB74FF9E4A2, ::System::String* A8BF5F5413190BB6, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISSTACK_MOVETOPARENT_OFFSET))(this, E72BDBB74FF9E4A2, A8BF5F5413190BB6, E3BFEC822C6B4AC6);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISSTACK_GET_LENGTH_OFFSET))(this);
		}

		::System::Boolean MoveToChild(::System::String* E72BDBB74FF9E4A2, ::System::String* A8BF5F5413190BB6, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISSTACK_MOVETOCHILD_OFFSET))(this, E72BDBB74FF9E4A2, A8BF5F5413190BB6, E3BFEC822C6B4AC6);
		}

		::System::Void Pop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISSTACK_POP_OFFSET))(this);
		}

		::System::Xml::Schema::ForwardAxis* get_Subtree()
		{
			return ((::System::Xml::Schema::ForwardAxis*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_AXISSTACK_GET_SUBTREE_OFFSET))(this);
		}
	};
}
