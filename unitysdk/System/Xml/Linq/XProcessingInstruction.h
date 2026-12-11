#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Linq/XNode.h"
#include "unitysdk/System/Xml/XmlNodeType.h"

namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_CLONENODE_OFFSET UNITYSDK_OFFSET(0x148552A0)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_DATA_OFFSET UNITYSDK_OFFSET(0x14855330)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x14855320)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x14855140)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_VALIDATENAME_OFFSET UNITYSDK_OFFSET(0x148551C0)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x148550D0)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14855150)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14855070)

namespace System::Xml::Linq
{
	inline static constexpr unsigned int XProcessingInstruction_TypeDefinitionIndex = 60827;

	class XProcessingInstruction : public ::System::Xml::Linq::XNode
	{
	public:
		::System::String* target; // 0x28
		::System::String* data; // 0x30

		::System::Void _ctor(::System::Xml::Linq::XProcessingInstruction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Linq::XProcessingInstruction*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1(::System::String* A729875DF9D84702, ::System::String* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION__CTOR_1_OFFSET))(this, A729875DF9D84702, AB86B43DFE29D347);
		}

		::System::Void WriteTo(::System::Xml::XmlWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_WRITETO_OFFSET))(this, B206610914361C19);
		}

		::System::String* get_Target()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_TARGET_OFFSET))(this);
		}

		::System::Xml::Linq::XNode* CloneNode()
		{
			return ((::System::Xml::Linq::XNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_CLONENODE_OFFSET))(this);
		}

		::System::Xml::XmlNodeType get_NodeType()
		{
			return ((::System::Xml::XmlNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_NODETYPE_OFFSET))(this);
		}

		::System::String* get_Data()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_DATA_OFFSET))(this);
		}

		static ::System::Void ValidateName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_VALIDATENAME_OFFSET))(E72BDBB74FF9E4A2);
		}
	};
}
