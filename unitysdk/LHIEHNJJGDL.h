#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LHIEHNJJGDL_BDLOHOAHOMB_OFFSET UNITYSDK_OFFSET(0x131BA1A0)
#define LHIEHNJJGDL_LFJAFDPCJPL_OFFSET UNITYSDK_OFFSET(0x131BA150)
#define LHIEHNJJGDL__CTOR_OFFSET UNITYSDK_OFFSET(0x760D00)

inline static constexpr unsigned int LHIEHNJJGDL_TypeDefinitionIndex = 57357;

struct alignas(4) LHIEHNJJGDL
{
	::System::Int32 MHPMMHOEKNC; // 0x10
	::System::Int32 AJEGKJIIIFM; // 0x14
	::System::Int32 GEJDIMFFNKJ; // 0x18
	::System::Int32 DFAHIHGAHGI; // 0x1C
	::System::Int32 JOLJCBNGEEG; // 0x20
	::System::Int32 JHJGHLPFIGA; // 0x24
	::System::Int32 DHMNDJBKJDI; // 0x28
	::System::Int32 BMMFGJAJBGK; // 0x2C
	::System::Int32 BKFCJLDCKCM; // 0x30

	::System::Void _ctor(::System::Int32 LHJEFEPGHND, ::System::Int32 BBEIMGDJHAG, ::System::Int32 NBLNAGBFMGA, ::System::Int32 MKOOAKNKEDI, ::System::Int32 GGOEHEKNKPP, ::System::Int32 CKFJNHHIIKK, ::System::Int32 HDEHKOCIMJJ, ::System::Int32 CJPOFMLGNBP, ::System::Int32 DADHHPLNCKG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LHIEHNJJGDL__CTOR_OFFSET))(this, LHJEFEPGHND, BBEIMGDJHAG, NBLNAGBFMGA, MKOOAKNKEDI, GGOEHEKNKPP, CKFJNHHIIKK, HDEHKOCIMJJ, CJPOFMLGNBP, DADHHPLNCKG);
	}

	static ::System::Int32 LFJAFDPCJPL(::System::Int32 GCEIEJJHKGD, ::System::Int32 ALIPGOOMLGM)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LHIEHNJJGDL_LFJAFDPCJPL_OFFSET))(GCEIEJJHKGD, ALIPGOOMLGM);
	}

	/*
	static ::LHIEHNJJGDL BDLOHOAHOMB(::LHIEHNJJGDL GCEIEJJHKGD, ::LHIEHNJJGDL ALIPGOOMLGM)
	{
		return ((::LHIEHNJJGDL(*)(::LHIEHNJJGDL, ::LHIEHNJJGDL))((::PBYTE)hIl2Cpp + LHIEHNJJGDL_BDLOHOAHOMB_OFFSET))(GCEIEJJHKGD, ALIPGOOMLGM);
	}
	*/
};
