#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNIJBAGLHHH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EPBPIJCCAEB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168B47D0)
#define EPBPIJCCAEB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168B4AE0)
#define EPBPIJCCAEB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168B4AF0)
#define EPBPIJCCAEB_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x168B49D0)
#define EPBPIJCCAEB_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x168B48C0)
#define EPBPIJCCAEB__CTOR_OFFSET UNITYSDK_OFFSET(0x168B47C0)

inline static constexpr unsigned int EPBPIJCCAEB_TypeDefinitionIndex = 15767;

class EPBPIJCCAEB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* PKNAAFCHGDN; // 0x18
	::PNIJBAGLHHH PCKGGOHFLAO; // 0x20
	::System::String* IHBJBKACGFJ; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::PNIJBAGLHHH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PNIJBAGLHHH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EPBPIJCCAEB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPBPIJCCAEB_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPBPIJCCAEB_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPBPIJCCAEB_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPBPIJCCAEB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPBPIJCCAEB_LHFANFEPJHL_OFFSET))(this);
	}
};
