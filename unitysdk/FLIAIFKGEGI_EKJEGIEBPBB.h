#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPMAEMHNBDJ;
class FLIAIFKGEGI_OLLCECENMBL;

#define FLIAIFKGEGI_EKJEGIEBPBB_GBGLNEILKLI_OFFSET UNITYSDK_OFFSET(0x16750DE0)
#define FLIAIFKGEGI_EKJEGIEBPBB__CTOR_OFFSET UNITYSDK_OFFSET(0x16750DD0)

inline static constexpr unsigned int FLIAIFKGEGI_EKJEGIEBPBB_TypeDefinitionIndex = 89688;

class FLIAIFKGEGI_EKJEGIEBPBB : public ::System::Object
{
public:
	::FLIAIFKGEGI_OLLCECENMBL* FKJKLFMLNDC; // 0x10
	::System::Single NOIBMFMJHLC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_EKJEGIEBPBB__CTOR_OFFSET))(this);
	}

	::System::Boolean GBGLNEILKLI(::EPMAEMHNBDJ* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_EKJEGIEBPBB_GBGLNEILKLI_OFFSET))(this, MOIMEAFDJHG);
	}
};
