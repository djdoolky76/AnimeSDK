#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OAPMDKDJGCH;
namespace System { class String; }

#define OKPIFDBODOA_GKOMLLOAEIE_OFFSET UNITYSDK_OFFSET(0x1C5C2BF0)
#define OKPIFDBODOA_GMPGGJJMLHJ_OFFSET UNITYSDK_OFFSET(0x1C5C2B90)
#define OKPIFDBODOA_JHLCPCOIAAH_OFFSET UNITYSDK_OFFSET(0x1C5C2C80)
#define OKPIFDBODOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C2B80)

inline static constexpr unsigned int OKPIFDBODOA_TypeDefinitionIndex = 45962;

class OKPIFDBODOA : public ::System::Object
{
public:
	::OAPMDKDJGCH* NCBGMBJDNME; // 0x10
	::System::Boolean LAKANGOBBHA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPIFDBODOA__CTOR_OFFSET))(this);
	}

	::System::String* GMPGGJJMLHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPIFDBODOA_GMPGGJJMLHJ_OFFSET))(this);
	}

	::System::Boolean GKOMLLOAEIE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPIFDBODOA_GKOMLLOAEIE_OFFSET))(this);
	}

	::System::Boolean JHLCPCOIAAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPIFDBODOA_JHLCPCOIAAH_OFFSET))(this);
	}
};
