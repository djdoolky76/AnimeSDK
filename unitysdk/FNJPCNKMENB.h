#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFKODAAGPPD.h"

class CBACEDNMDFM;
class KCAOMNKBJPG;
namespace System { template <typename T1, typename T2> class Tuple_2; }

#define FNJPCNKMENB__CTOR_OFFSET UNITYSDK_OFFSET(0x17770F40)

inline static constexpr unsigned int FNJPCNKMENB_TypeDefinitionIndex = 96526;

class FNJPCNKMENB : public ::EFKODAAGPPD
{
public:
	::System::Tuple_2<::System::Int32, ::CBACEDNMDFM*>* NCJDNHLCEMC; // 0x28
	::System::Tuple_2<::System::Int32, ::CBACEDNMDFM*>* GEKJNFPLBMJ; // 0x30

	::System::Void _ctor(::KCAOMNKBJPG* EHCILLLIIHJ, ::System::Int32 EENPAIONALL)
	{
		return ((::System::Void(*)(::PVOID, ::KCAOMNKBJPG*, ::System::Int32))((::PBYTE)hIl2Cpp + FNJPCNKMENB__CTOR_OFFSET))(this, EHCILLLIIHJ, EENPAIONALL);
	}
};
