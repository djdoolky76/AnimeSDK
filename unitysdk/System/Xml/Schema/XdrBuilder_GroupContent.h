#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_XML_SCHEMA_XDRBUILDER_GROUPCONTENT_COPY_1_OFFSET UNITYSDK_OFFSET(0x14994F50)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_GROUPCONTENT_COPY_OFFSET UNITYSDK_OFFSET(0x14999F90)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_GROUPCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14991F60)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XdrBuilder_GroupContent_TypeDefinitionIndex = 51169;

	class XdrBuilder_GroupContent : public ::System::Object
	{
	public:
		::System::UInt32 _MinVal; // 0x10
		::System::UInt32 _MaxVal; // 0x14
		::System::Int32 _Order; // 0x18
		::System::Boolean _HasMaxAttr; // 0x1C
		::System::Boolean _HasMinAttr; // 0x1D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_GROUPCONTENT__CTOR_OFFSET))(this);
		}

		static ::System::Void Copy(::System::Xml::Schema::XdrBuilder_GroupContent* F4191CE07968336A, ::System::Xml::Schema::XdrBuilder_GroupContent* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder_GroupContent*, ::System::Xml::Schema::XdrBuilder_GroupContent*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_GROUPCONTENT_COPY_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}

		static ::System::Xml::Schema::XdrBuilder_GroupContent* Copy_1(::System::Xml::Schema::XdrBuilder_GroupContent* EA7DFFDE8620248D)
		{
			return ((::System::Xml::Schema::XdrBuilder_GroupContent*(*)(::System::Xml::Schema::XdrBuilder_GroupContent*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_GROUPCONTENT_COPY_1_OFFSET))(EA7DFFDE8620248D);
		}
	};
}
