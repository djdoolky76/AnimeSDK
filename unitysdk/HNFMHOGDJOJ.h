#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"

class EGIGINPJPDE;
namespace System { class Random; }

#define HNFMHOGDJOJ_BPENKMNGMIE_OFFSET UNITYSDK_OFFSET(0x20449E20)
#define HNFMHOGDJOJ_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x20449CF0)
#define HNFMHOGDJOJ_GPEHFDLGABD_OFFSET UNITYSDK_OFFSET(0x20449F10)
#define HNFMHOGDJOJ_MJOMHNFHKBF_OFFSET UNITYSDK_OFFSET(0x20449D40)
#define HNFMHOGDJOJ_MPHLMLBIDJD_OFFSET UNITYSDK_OFFSET(0x20449DB0)
#define HNFMHOGDJOJ_NCIKOJOCDFK_OFFSET UNITYSDK_OFFSET(0x20449EA0)
#define HNFMHOGDJOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20449C30)
#define HNFMHOGDJOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20449D30)

inline static constexpr unsigned int HNFMHOGDJOJ_TypeDefinitionIndex = 99103;

class HNFMHOGDJOJ : public ::BLDMLBBFJHO
{
public:
	::System::Random* JFBGBNNNCML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFMHOGDJOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + HNFMHOGDJOJ_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFMHOGDJOJ_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Int32 MJOMHNFHKBF(::System::Int32 EFFKPFKHLOO, ::System::Int32 NNOHHBJEBKK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HNFMHOGDJOJ_MJOMHNFHKBF_OFFSET))(this, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	::System::Boolean MPHLMLBIDJD(::System::Int32 EKHOJFFKJED)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HNFMHOGDJOJ_MPHLMLBIDJD_OFFSET))(this, EKHOJFFKJED);
	}

	::System::Int32 BPENKMNGMIE(::System::Int32 EFFKPFKHLOO, ::System::Int32 NNOHHBJEBKK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HNFMHOGDJOJ_BPENKMNGMIE_OFFSET))(this, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	::System::Int32 NCIKOJOCDFK(::System::Int32 EFFKPFKHLOO, ::System::Int32 NNOHHBJEBKK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HNFMHOGDJOJ_NCIKOJOCDFK_OFFSET))(this, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	::System::Random* GPEHFDLGABD()
	{
		return ((::System::Random*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFMHOGDJOJ_GPEHFDLGABD_OFFSET))(this);
	}
};
