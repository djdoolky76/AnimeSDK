#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_XML_POSITIONINFO_GETPOSITIONINFO_OFFSET UNITYSDK_OFFSET(0x148D5F20)
#define SYSTEM_XML_POSITIONINFO_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x1490B070)
#define SYSTEM_XML_POSITIONINFO_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x1490B040)
#define SYSTEM_XML_POSITIONINFO_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x1490B060)
#define SYSTEM_XML_POSITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1490B050)

namespace System::Xml
{
	inline static constexpr unsigned int PositionInfo_TypeDefinitionIndex = 51043;

	class PositionInfo : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_POSITIONINFO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_LinePosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_POSITIONINFO_GET_LINEPOSITION_OFFSET))(this);
		}

		static ::System::Xml::PositionInfo* GetPositionInfo(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Xml::PositionInfo*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_POSITIONINFO_GETPOSITIONINFO_OFFSET))(F16C4ECA8B1113D9);
		}

		::System::Boolean HasLineInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_POSITIONINFO_HASLINEINFO_OFFSET))(this);
		}

		::System::Int32 get_LineNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_POSITIONINFO_GET_LINENUMBER_OFFSET))(this);
		}
	};
}
