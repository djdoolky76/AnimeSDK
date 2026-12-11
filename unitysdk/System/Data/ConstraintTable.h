#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Data { class DataTable; }
namespace System::Xml::Schema { class XmlSchemaIdentityConstraint; }

#define SYSTEM_DATA_CONSTRAINTTABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x146DC820)

namespace System::Data
{
	inline static constexpr unsigned int ConstraintTable_TypeDefinitionIndex = 53950;

	class ConstraintTable : public ::System::Object
	{
	public:
		::System::Data::DataTable* table; // 0x10
		::System::Xml::Schema::XmlSchemaIdentityConstraint* constraint; // 0x18

		::System::Void _ctor(::System::Data::DataTable* E3528DD04464D710, ::System::Xml::Schema::XmlSchemaIdentityConstraint* A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Xml::Schema::XmlSchemaIdentityConstraint*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINTTABLE__CTOR_OFFSET))(this, E3528DD04464D710, A9CF98C4ADA39894);
		}
	};
}
