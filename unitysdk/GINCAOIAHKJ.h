#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEBCDNIMDBC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GINCAOIAHKJ_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x175086F0)
#define GINCAOIAHKJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17508600)
#define GINCAOIAHKJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17508AC0)
#define GINCAOIAHKJ_JDKKMIGKKBO_OFFSET UNITYSDK_OFFSET(0x17508AD0)
#define GINCAOIAHKJ_JJIGHKNPCAF_OFFSET UNITYSDK_OFFSET(0x17508980)
#define GINCAOIAHKJ_KKELKMLIGKK_OFFSET UNITYSDK_OFFSET(0x17508BE0)
#define GINCAOIAHKJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17508970)
#define GINCAOIAHKJ_PBJHCKEGBDF_OFFSET UNITYSDK_OFFSET(0x17508830)
#define GINCAOIAHKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x175085F0)

inline static constexpr unsigned int GINCAOIAHKJ_TypeDefinitionIndex = 10313;

class GINCAOIAHKJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* PAHPBLBDMBJ; // 0x18
	::OEBCDNIMDBC PCKGGOHFLAO; // 0x20
	::System::Int32 ACLNMEDLFEO; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 FIJENDFNIMI; // 0x38
	::System::Int32 NCGJELLBIPC; // 0x3C
	::System::Int32 GJPCBDALDAH; // 0x40

	::System::Void _ctor(::OEBCDNIMDBC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OEBCDNIMDBC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GINCAOIAHKJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINCAOIAHKJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINCAOIAHKJ_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 PBJHCKEGBDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINCAOIAHKJ_PBJHCKEGBDF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GINCAOIAHKJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JJIGHKNPCAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINCAOIAHKJ_JJIGHKNPCAF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GINCAOIAHKJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* JDKKMIGKKBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GINCAOIAHKJ_JDKKMIGKKBO_OFFSET))(this);
	}

	::System::Int32 KKELKMLIGKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINCAOIAHKJ_KKELKMLIGKK_OFFSET))(this);
	}
};
