#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDLEGCINBJA_BPEFJPBCKJO.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define JDLEGCINBJA_CMLFKKBKPEF_OFFSET UNITYSDK_OFFSET(0x160D6880)
#define JDLEGCINBJA_DLEDHKBDJJJ_OFFSET UNITYSDK_OFFSET(0x160D68D0)
#define JDLEGCINBJA_EHAKHCGAJEI_OFFSET UNITYSDK_OFFSET(0x160D6340)
#define JDLEGCINBJA_HCBCPAIJKJP_OFFSET UNITYSDK_OFFSET(0x160D6380)
#define JDLEGCINBJA_JAKOMIDMPCB_OFFSET UNITYSDK_OFFSET(0x160D67B0)
#define JDLEGCINBJA_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x160D63D0)
#define JDLEGCINBJA_NIJPMIEKILA_OFFSET UNITYSDK_OFFSET(0x160D68E0)
#define JDLEGCINBJA__CTOR_OFFSET UNITYSDK_OFFSET(0x160D6330)

inline static constexpr unsigned int JDLEGCINBJA_TypeDefinitionIndex = 57234;

class JDLEGCINBJA : public ::System::Object
{
public:
	::UnityEngine::Transform* DHKLHEKHCJG; // 0x10
	::System::Boolean DIOFDBOBLMD; // 0x18
	::System::Boolean BFHANICFMMF; // 0x19
	::System::Byte _padding0[0x2];
	::System::Int32 PJLOOFBOMMD; // 0x1C
	::System::Single ODLKHDOCOJL; // 0x20
	::System::Int32 BKHODJOOBMH; // 0x24
	::JDLEGCINBJA_BPEFJPBCKJO MAGDBKFLIMG; // 0x28
	::System::Single PBHIBPLEDBO; // 0x2C
	::System::Single NGOCPEOMMPJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLEGCINBJA__CTOR_OFFSET))(this);
	}

	::System::Void EHAKHCGAJEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLEGCINBJA_EHAKHCGAJEI_OFFSET))(this);
	}

	::System::Boolean HCBCPAIJKJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLEGCINBJA_HCBCPAIJKJP_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JDLEGCINBJA_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean CMLFKKBKPEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLEGCINBJA_CMLFKKBKPEF_OFFSET))(this);
	}

	::System::Boolean DLEDHKBDJJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLEGCINBJA_DLEDHKBDJJJ_OFFSET))(this);
	}

	::System::Void JAKOMIDMPCB(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JDLEGCINBJA_JAKOMIDMPCB_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void NIJPMIEKILA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLEGCINBJA_NIJPMIEKILA_OFFSET))(this);
	}
};
