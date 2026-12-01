#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELPHCLPCMLD.h"
#include "unitysdk/System/ValueType.h"

class CCPIDFIMOKI;
class NPAHHNBDBED;
namespace System { class Action; }

#define LABKDMIHGGE_AMKBMAGNHOO_OFFSET UNITYSDK_OFFSET(0x4E2330)
#define LABKDMIHGGE_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x83DD60)
#define LABKDMIHGGE_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define LABKDMIHGGE_MBCDEAFMHPL_OFFSET UNITYSDK_OFFSET(0x83DDC0)
#define LABKDMIHGGE__CTOR_OFFSET UNITYSDK_OFFSET(0x83DD50)

inline static constexpr unsigned int LABKDMIHGGE_TypeDefinitionIndex = 57734;

struct alignas(4) LABKDMIHGGE
{
	// static const ::System::Int32 DKAFGFDCLGF = 0x1; // 0x0
	::ELPHCLPCMLD NIGKFHINJHF; // 0x10
	::System::Int32 _FIONPFIOECC_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LABKDMIHGGE__CTOR_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Boolean CHJNLPFIIMA(::CCPIDFIMOKI* JFOCNGJBBPF, ::NPAHHNBDBED*& ABCCDLGACHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::CCPIDFIMOKI*, ::NPAHHNBDBED*&))((::PBYTE)hIl2Cpp + LABKDMIHGGE_CHJNLPFIIMA_OFFSET))(this, JFOCNGJBBPF, ABCCDLGACHO);
	}

	::System::Void AMKBMAGNHOO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LABKDMIHGGE_AMKBMAGNHOO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MBCDEAFMHPL(::NPAHHNBDBED* ABCCDLGACHO, ::System::Action* APLKGEJPPJI, ::System::Action* EEIJJCFIIHB)
	{
		return ((::System::Boolean(*)(::PVOID, ::NPAHHNBDBED*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + LABKDMIHGGE_MBCDEAFMHPL_OFFSET))(this, ABCCDLGACHO, APLKGEJPPJI, EEIJJCFIIHB);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABKDMIHGGE_FJJPEKNKNNC_OFFSET))(this);
	}
};
