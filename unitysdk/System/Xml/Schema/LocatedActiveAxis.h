#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/ActiveAxis.h"

namespace System::Xml::Schema { class Asttree; }
namespace System::Xml::Schema { class KeySequence; }

#define SYSTEM_XML_SCHEMA_LOCATEDACTIVEAXIS_GET_COLUMN_OFFSET UNITYSDK_OFFSET(0x148B2050)
#define SYSTEM_XML_SCHEMA_LOCATEDACTIVEAXIS_REACTIVATE_OFFSET UNITYSDK_OFFSET(0x148B2040)
#define SYSTEM_XML_SCHEMA_LOCATEDACTIVEAXIS__CTOR_OFFSET UNITYSDK_OFFSET(0x148B2060)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int LocatedActiveAxis_TypeDefinitionIndex = 50915;

	class LocatedActiveAxis : public ::System::Xml::Schema::ActiveAxis
	{
	public:
		::System::Xml::Schema::KeySequence* Ks; // 0x28
		::System::Int32 column; // 0x30
		::System::Boolean isMatched; // 0x34

		::System::Void _ctor(::System::Xml::Schema::Asttree* A0384B685FFD3C11, ::System::Xml::Schema::KeySequence* B6A685CAC1EA40B3, ::System::Int32 BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::Asttree*, ::System::Xml::Schema::KeySequence*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_LOCATEDACTIVEAXIS__CTOR_OFFSET))(this, A0384B685FFD3C11, B6A685CAC1EA40B3, BADA50C22872E992);
		}

		::System::Void Reactivate(::System::Xml::Schema::KeySequence* B6A685CAC1EA40B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::KeySequence*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_LOCATEDACTIVEAXIS_REACTIVATE_OFFSET))(this, B6A685CAC1EA40B3);
		}

		::System::Int32 get_Column()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_LOCATEDACTIVEAXIS_GET_COLUMN_OFFSET))(this);
		}
	};
}
