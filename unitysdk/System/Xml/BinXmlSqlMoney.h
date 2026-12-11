#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Decimal.h"

namespace System { class String; }

#define SYSTEM_XML_BINXMLSQLMONEY_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x14892000)
#define SYSTEM_XML_BINXMLSQLMONEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14891F20)
#define SYSTEM_XML_BINXMLSQLMONEY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14892040)
#define SYSTEM_XML_BINXMLSQLMONEY__CTOR_OFFSET UNITYSDK_OFFSET(0x14892030)

namespace System::Xml
{
	inline static constexpr unsigned int BinXmlSqlMoney_TypeDefinitionIndex = 50833;

	struct alignas(4) BinXmlSqlMoney
	{
		::System::Int64 data; // 0x10

		::System::Void _ctor(::System::Int32 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLMONEY__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_1(::System::Int64 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLMONEY__CTOR_1_OFFSET))(this, EA22924C70403BEB);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLMONEY_TOSTRING_OFFSET))(this);
		}

		::System::Decimal ToDecimal()
		{
			return ((::System::Decimal(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLMONEY_TODECIMAL_OFFSET))(this);
		}
	};
}
