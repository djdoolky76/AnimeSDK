#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJAAGNMFLIP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DGJMOOJBDKC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190352D0)
#define DGJMOOJBDKC_DPNIIJCOODA_OFFSET UNITYSDK_OFFSET(0x190353C0)
#define DGJMOOJBDKC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190351A0)
#define DGJMOOJBDKC_HIKBBNFBDLP_OFFSET UNITYSDK_OFFSET(0x190351C0)
#define DGJMOOJBDKC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190351B0)
#define DGJMOOJBDKC__CTOR_OFFSET UNITYSDK_OFFSET(0x19035190)

inline static constexpr unsigned int DGJMOOJBDKC_TypeDefinitionIndex = 10053;

class DGJMOOJBDKC : public ::System::Object
{
public:
	::System::String* DPKFEOFPLME; // 0x10
	::EJAAGNMFLIP PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 IEMFEMAAHMK; // 0x34

	::System::Void _ctor(::EJAAGNMFLIP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EJAAGNMFLIP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DGJMOOJBDKC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DGJMOOJBDKC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJMOOJBDKC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* HIKBBNFBDLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJMOOJBDKC_HIKBBNFBDLP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJMOOJBDKC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DPNIIJCOODA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJMOOJBDKC_DPNIIJCOODA_OFFSET))(this);
	}
};
