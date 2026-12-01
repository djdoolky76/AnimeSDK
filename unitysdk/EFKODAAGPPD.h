#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CBACEDNMDFM;
class KCAOMNKBJPG;
namespace System { template <typename T1, typename T2> class Tuple_2; }

#define EFKODAAGPPD_JJCAHGOHMBD_OFFSET UNITYSDK_OFFSET(0x12F0EAD0)
#define EFKODAAGPPD__CTOR_OFFSET UNITYSDK_OFFSET(0x12F0EAC0)

inline static constexpr unsigned int EFKODAAGPPD_TypeDefinitionIndex = 81988;

class EFKODAAGPPD : public ::System::Object
{
public:
	// static const ::System::Int32 NGMOGGLKNME = -0x1; // 0x0
	::KCAOMNKBJPG* CDFJLHIODNJ; // 0x10
	::System::Tuple_2<::System::Int32, ::CBACEDNMDFM*>* AKILBKENLJM; // 0x18
	::System::Int32 EENPAIONALL; // 0x20

	::System::Void _ctor(::KCAOMNKBJPG* EHCILLLIIHJ, ::System::Int32 EENPAIONALL)
	{
		return ((::System::Void(*)(::PVOID, ::KCAOMNKBJPG*, ::System::Int32))((::PBYTE)hIl2Cpp + EFKODAAGPPD__CTOR_OFFSET))(this, EHCILLLIIHJ, EENPAIONALL);
	}

	::System::Boolean JJCAHGOHMBD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFKODAAGPPD_JJCAHGOHMBD_OFFSET))(this);
	}
};
