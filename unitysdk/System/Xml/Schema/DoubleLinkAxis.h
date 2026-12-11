#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MS/Internal/Xml/XPath/Axis.h"

#define SYSTEM_XML_SCHEMA_DOUBLELINKAXIS_CONVERTTREE_OFFSET UNITYSDK_OFFSET(0x148C1B60)
#define SYSTEM_XML_SCHEMA_DOUBLELINKAXIS_GET_NEXT_OFFSET UNITYSDK_OFFSET(0x148D7190)
#define SYSTEM_XML_SCHEMA_DOUBLELINKAXIS_SET_NEXT_OFFSET UNITYSDK_OFFSET(0x148D71A0)
#define SYSTEM_XML_SCHEMA_DOUBLELINKAXIS__CTOR_OFFSET UNITYSDK_OFFSET(0x148D70F0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int DoubleLinkAxis_TypeDefinitionIndex = 50990;

	class DoubleLinkAxis : public ::MS::Internal::Xml::XPath::Axis
	{
	public:
		::MS::Internal::Xml::XPath::Axis* next; // 0x40

		::System::Void _ctor(::MS::Internal::Xml::XPath::Axis* EC12E2CAB40B9172, ::System::Xml::Schema::DoubleLinkAxis* FDB6FBE746BD2559)
		{
			return ((::System::Void(*)(::PVOID, ::MS::Internal::Xml::XPath::Axis*, ::System::Xml::Schema::DoubleLinkAxis*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_DOUBLELINKAXIS__CTOR_OFFSET))(this, EC12E2CAB40B9172, FDB6FBE746BD2559);
		}

		static ::System::Xml::Schema::DoubleLinkAxis* ConvertTree(::MS::Internal::Xml::XPath::Axis* EC12E2CAB40B9172)
		{
			return ((::System::Xml::Schema::DoubleLinkAxis*(*)(::MS::Internal::Xml::XPath::Axis*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_DOUBLELINKAXIS_CONVERTTREE_OFFSET))(EC12E2CAB40B9172);
		}

		::MS::Internal::Xml::XPath::Axis* get_Next()
		{
			return ((::MS::Internal::Xml::XPath::Axis*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_DOUBLELINKAXIS_GET_NEXT_OFFSET))(this);
		}

		::System::Void set_Next(::MS::Internal::Xml::XPath::Axis* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MS::Internal::Xml::XPath::Axis*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_DOUBLELINKAXIS_SET_NEXT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
