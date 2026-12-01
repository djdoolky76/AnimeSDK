#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFJLEOKLOOC;
class CEMGBAIODED;

#define OPEEKMEGOCF_CFAKFFNMCGK_OFFSET UNITYSDK_OFFSET(0x15912340)
#define OPEEKMEGOCF_KHEGNFGFGEN_OFFSET UNITYSDK_OFFSET(0x15912190)
#define OPEEKMEGOCF__CTOR_OFFSET UNITYSDK_OFFSET(0x15912180)

inline static constexpr unsigned int OPEEKMEGOCF_TypeDefinitionIndex = 90695;

class OPEEKMEGOCF : public ::System::Object
{
public:
	::AFJLEOKLOOC* HGNEFIBINNO; // 0x10
	::CEMGBAIODED* HILLJGFEINE; // 0x18
	::System::Int32 BDAIMMMNAFO; // 0x20
	::System::Boolean LFLACEFMGGI; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 CFLACBGBFGF; // 0x28
	::System::Int32 MMLFALCNCLP; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPEEKMEGOCF__CTOR_OFFSET))(this);
	}

	::System::Boolean KHEGNFGFGEN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPEEKMEGOCF_KHEGNFGFGEN_OFFSET))(this);
	}

	::AFJLEOKLOOC* CFAKFFNMCGK()
	{
		return ((::AFJLEOKLOOC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPEEKMEGOCF_CFAKFFNMCGK_OFFSET))(this);
	}
};
