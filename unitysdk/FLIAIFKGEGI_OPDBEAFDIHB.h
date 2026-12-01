#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI_CGKKNLBLLBK;
class FNCAJPKKGHO;

#define FLIAIFKGEGI_OPDBEAFDIHB_PKPPLGJJODB_OFFSET UNITYSDK_OFFSET(0x16751130)
#define FLIAIFKGEGI_OPDBEAFDIHB__CTOR_OFFSET UNITYSDK_OFFSET(0x16751120)

inline static constexpr unsigned int FLIAIFKGEGI_OPDBEAFDIHB_TypeDefinitionIndex = 89693;

class FLIAIFKGEGI_OPDBEAFDIHB : public ::System::Object
{
public:
	::FLIAIFKGEGI_CGKKNLBLLBK* LDGNLJEMLJP; // 0x10
	::System::Single NOIBMFMJHLC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_OPDBEAFDIHB__CTOR_OFFSET))(this);
	}

	::System::Boolean PKPPLGJJODB(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_OPDBEAFDIHB_PKPPLGJJODB_OFFSET))(this, MOIMEAFDJHG);
	}
};
