#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKOKNKGOPOC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OEGBAMECJIJ_AFHPDKKCCMC_OFFSET UNITYSDK_OFFSET(0x1DA23C60)
#define OEGBAMECJIJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1DA23EE0)
#define OEGBAMECJIJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1DA23C40)
#define OEGBAMECJIJ_LCNKGMECMCK_OFFSET UNITYSDK_OFFSET(0x1DA23DA0)
#define OEGBAMECJIJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1DA23C50)
#define OEGBAMECJIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA23C30)

inline static constexpr unsigned int OEGBAMECJIJ_TypeDefinitionIndex = 9940;

class OEGBAMECJIJ : public ::System::Object
{
public:
	::MKOKNKGOPOC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 IPJEDGOKEEB; // 0x28
	::System::Int32 IJJEILKIJKA; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::MKOKNKGOPOC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MKOKNKGOPOC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OEGBAMECJIJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEGBAMECJIJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGBAMECJIJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 AFHPDKKCCMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGBAMECJIJ_AFHPDKKCCMC_OFFSET))(this);
	}

	::System::Int32 LCNKGMECMCK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGBAMECJIJ_LCNKGMECMCK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGBAMECJIJ_DJOBENINBLG_OFFSET))(this);
	}
};
