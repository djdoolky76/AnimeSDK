#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class FLIAIFKGEGI;
class FNCAJPKKGHO;
namespace System { class Action; }

#define FLIAIFKGEGI_MFKOONFELAA_AJHEJCBINHE_OFFSET UNITYSDK_OFFSET(0x18EA4940)
#define FLIAIFKGEGI_MFKOONFELAA_MHIBNHOEFJK_OFFSET UNITYSDK_OFFSET(0x18EA4DB0)
#define FLIAIFKGEGI_MFKOONFELAA__CTOR_OFFSET UNITYSDK_OFFSET(0x18EA4930)

inline static constexpr unsigned int FLIAIFKGEGI_MFKOONFELAA_TypeDefinitionIndex = 89714;

class FLIAIFKGEGI_MFKOONFELAA : public ::System::Object
{
public:
	::System::Action* PFMDDKMKGOI; // 0x10
	::FLIAIFKGEGI* FNBOEMNMCMG; // 0x18
	::System::Nullable_1<::System::ValueTuple_2<::System::Single, ::System::Single>> MJFJLCCPHAL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MFKOONFELAA__CTOR_OFFSET))(this);
	}

	::System::Boolean AJHEJCBINHE(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MFKOONFELAA_AJHEJCBINHE_OFFSET))(this, MOIMEAFDJHG);
	}

	::System::Void MHIBNHOEFJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MFKOONFELAA_MHIBNHOEFJK_OFFSET))(this);
	}
};
