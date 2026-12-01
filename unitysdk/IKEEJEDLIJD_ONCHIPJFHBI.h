#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class KFCDBHPFDNJ;
namespace System::Text { class StringBuilder; }

#define IKEEJEDLIJD_ONCHIPJFHBI_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x891B30)

inline static constexpr unsigned int IKEEJEDLIJD_ONCHIPJFHBI_TypeDefinitionIndex = 45296;

struct alignas(8) IKEEJEDLIJD_ONCHIPJFHBI
{
	// static const ::System::String* OOALICHJCBB; // 0x0
	// static const ::System::String* LCFCPGDCOBD; // 0x0
	::KFCDBHPFDNJ* BBBADJCMADM; // 0x10
	::System::Int32 JGEPCIMLLKM; // 0x18
	::System::Boolean LOLBFBOJLIF; // 0x1C

	::System::Text::StringBuilder* FHCPOAENJDB(::System::Text::StringBuilder* JLNPGFIMFCJ, ::System::Boolean DJOCKAADNPL, ::System::Boolean JEJFCIIDLAC)
	{
		return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IKEEJEDLIJD_ONCHIPJFHBI_FHCPOAENJDB_OFFSET))(this, JLNPGFIMFCJ, DJOCKAADNPL, JEJFCIIDLAC);
	}
};
