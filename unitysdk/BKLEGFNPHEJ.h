#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEFBDBNNNDP.h"
#include "unitysdk/NPKLMLEAPKL.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BKLEGFNPHEJ_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x183435E0)
#define BKLEGFNPHEJ_BDOKFCNPADI_OFFSET UNITYSDK_OFFSET(0x183437B0)
#define BKLEGFNPHEJ_BGNLOPIMIJJ_OFFSET UNITYSDK_OFFSET(0x18343730)
#define BKLEGFNPHEJ_DMDOFCCLEAJ_OFFSET UNITYSDK_OFFSET(0x18343720)
#define BKLEGFNPHEJ_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x183435B0)
#define BKLEGFNPHEJ_GHIIEHLJGPE_OFFSET UNITYSDK_OFFSET(0x183437C0)
#define BKLEGFNPHEJ_GHOKFJLOBHD_OFFSET UNITYSDK_OFFSET(0x183437A0)
#define BKLEGFNPHEJ_HBKDCOFMPNK_OFFSET UNITYSDK_OFFSET(0x183437D0)
#define BKLEGFNPHEJ_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x183435C0)
#define BKLEGFNPHEJ_KFKDEAMFMHD_OFFSET UNITYSDK_OFFSET(0x183437E0)
#define BKLEGFNPHEJ_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x183435D0)
#define BKLEGFNPHEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18343790)

inline static constexpr unsigned int BKLEGFNPHEJ_TypeDefinitionIndex = 93052;

class BKLEGFNPHEJ : public ::System::Object
{
public:
	// static const ::System::Int32 KBPABFLDIEP = 0x5; // 0x0
	::System::Int32 _DOGOMCIFEGI_k__BackingField; // 0x10
	::System::Int32 _CFIEBMGMMID_k__BackingField; // 0x14
	::NPKLMLEAPKL _NNBLJHDMIFB_k__BackingField; // 0x18
	::System::Int32 _OPEDJMOKPCD_k__BackingField; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ__CTOR_OFFSET))(this);
	}

	::System::Int32 GAHDPKBDOKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ_GAHDPKBDOKJ_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::Int32 DMDOFCCLEAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ_DMDOFCCLEAJ_OFFSET))(this);
	}

	::MEFBDBNNNDP BGNLOPIMIJJ()
	{
		return ((::MEFBDBNNNDP(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ_BGNLOPIMIJJ_OFFSET))(this);
	}

	::System::Void GHOKFJLOBHD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ_GHOKFJLOBHD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BDOKFCNPADI(::NPKLMLEAPKL HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NPKLMLEAPKL))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ_BDOKFCNPADI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GHIIEHLJGPE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ_GHIIEHLJGPE_OFFSET))(this, HNKPIJBBEMN);
	}

	::NPKLMLEAPKL HBKDCOFMPNK()
	{
		return ((::NPKLMLEAPKL(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ_HBKDCOFMPNK_OFFSET))(this);
	}

	::System::Void KFKDEAMFMHD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKLEGFNPHEJ_KFKDEAMFMHD_OFFSET))(this, HNKPIJBBEMN);
	}
};
