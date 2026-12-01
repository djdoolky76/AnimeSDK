#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPGCDFAOONH.h"
#include "unitysdk/System/Object.h"

#define GNEBLOGELNC_AMKJEFJOOOO_OFFSET UNITYSDK_OFFSET(0x17CB0450)
#define GNEBLOGELNC_DBGIGOBMMAJ_OFFSET UNITYSDK_OFFSET(0x17CB0300)
#define GNEBLOGELNC_FDHJNGNCCPB_OFFSET UNITYSDK_OFFSET(0x17CB0400)
#define GNEBLOGELNC_JJFBKPEDFMD_OFFSET UNITYSDK_OFFSET(0x17CB01F0)
#define GNEBLOGELNC_KCBBCHBBHEE_OFFSET UNITYSDK_OFFSET(0x17CB0350)
#define GNEBLOGELNC_KKOKBBIPKDM_OFFSET UNITYSDK_OFFSET(0x17CB02A0)
#define GNEBLOGELNC_MEODKNAGCHH_OFFSET UNITYSDK_OFFSET(0x17CB03A0)
#define GNEBLOGELNC_NLGHECKGFMG_OFFSET UNITYSDK_OFFSET(0x17CB0250)
#define GNEBLOGELNC__CTOR_OFFSET UNITYSDK_OFFSET(0x17CB01E0)

inline static constexpr unsigned int GNEBLOGELNC_TypeDefinitionIndex = 59123;

class GNEBLOGELNC : public ::System::Object
{
public:
	::System::Single GEMILPFDALA; // 0x10
	::System::Byte ODFDLDNHHOP; // 0x14
	::System::Byte _padding0[0x3];
	::System::Int32 GENGMMPAFHA; // 0x18
	::PPGCDFAOONH IHKEJJICGBD; // 0x1C
	::System::Int32 OPLPFAIBCJD; // 0x20
	::PPGCDFAOONH GMEEJMADIAH; // 0x24
	::System::Int32 AKNCKLNJLMG; // 0x28
	::PPGCDFAOONH EGLMBLBJALB; // 0x2C
	::System::Int32 BPOKIFLOAGP; // 0x30
	::System::UInt32 NKBGGJKIJKE; // 0x34
	::System::Int32 IGEJPFIFBMK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEBLOGELNC__CTOR_OFFSET))(this);
	}

	::System::Void JJFBKPEDFMD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GNEBLOGELNC_JJFBKPEDFMD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NLGHECKGFMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEBLOGELNC_NLGHECKGFMG_OFFSET))(this);
	}

	::System::Void KKOKBBIPKDM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GNEBLOGELNC_KKOKBBIPKDM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DBGIGOBMMAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEBLOGELNC_DBGIGOBMMAJ_OFFSET))(this);
	}

	::System::Boolean KCBBCHBBHEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEBLOGELNC_KCBBCHBBHEE_OFFSET))(this);
	}

	::System::Void MEODKNAGCHH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GNEBLOGELNC_MEODKNAGCHH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FDHJNGNCCPB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEBLOGELNC_FDHJNGNCCPB_OFFSET))(this);
	}

	::System::Void AMKJEFJOOOO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GNEBLOGELNC_AMKJEFJOOOO_OFFSET))(this, HNKPIJBBEMN);
	}
};
