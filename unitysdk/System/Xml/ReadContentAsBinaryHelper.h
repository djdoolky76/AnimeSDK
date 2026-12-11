#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/ReadContentAsBinaryHelper_State.h"
#include "unitysdk/System/Object.h"

namespace System::Xml { class XmlReader; }

#define SYSTEM_XML_READCONTENTASBINARYHELPER_FINISH_OFFSET UNITYSDK_OFFSET(0x147FABB0)
#define SYSTEM_XML_READCONTENTASBINARYHELPER_MOVETONEXTCONTENTNODE_OFFSET UNITYSDK_OFFSET(0x147FACE0)
#define SYSTEM_XML_READCONTENTASBINARYHELPER_RESET_OFFSET UNITYSDK_OFFSET(0x147FABA0)

namespace System::Xml
{
	inline static constexpr unsigned int ReadContentAsBinaryHelper_TypeDefinitionIndex = 50692;

	class ReadContentAsBinaryHelper : public ::System::Object
	{
	public:
		::System::Xml::XmlReader* reader; // 0x10
		::System::Xml::ReadContentAsBinaryHelper_State state; // 0x18
		::System::Boolean isEnd; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Int32 valueOffset; // 0x20

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_READCONTENTASBINARYHELPER_RESET_OFFSET))(this);
		}

		::System::Void Finish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_READCONTENTASBINARYHELPER_FINISH_OFFSET))(this);
		}

		::System::Boolean MoveToNextContentNode(::System::Boolean EEB86F0E193397BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_READCONTENTASBINARYHELPER_MOVETONEXTCONTENTNODE_OFFSET))(this, EEB86F0E193397BE);
		}
	};
}
