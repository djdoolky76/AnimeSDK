#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LALLPJMCEGG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JBCFBIGHBCD_AIDILKBONEI_OFFSET UNITYSDK_OFFSET(0x16953D60)
#define JBCFBIGHBCD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16953EC0)
#define JBCFBIGHBCD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16953EA0)
#define JBCFBIGHBCD_JEPMOLBJPBN_OFFSET UNITYSDK_OFFSET(0x16953B10)
#define JBCFBIGHBCD_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x16953C20)
#define JBCFBIGHBCD_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x16953FB0)
#define JBCFBIGHBCD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16953EB0)
#define JBCFBIGHBCD_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x169539D0)
#define JBCFBIGHBCD__CTOR_OFFSET UNITYSDK_OFFSET(0x169539C0)

inline static constexpr unsigned int JBCFBIGHBCD_TypeDefinitionIndex = 16323;

class JBCFBIGHBCD : public ::System::Object
{
public:
	::LALLPJMCEGG PCKGGOHFLAO; // 0x10
	::System::String* HPMJDJEMDGP; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 KHEKFMFIJGO; // 0x30
	::System::Int32 CBCFBEKKKCH; // 0x34
	::System::Int32 AICIPCPNLDE; // 0x38
	::System::Int32 OHMHGJOIPIH; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 EPLOODLDANB; // 0x44

	::System::Void _ctor(::LALLPJMCEGG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LALLPJMCEGG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JBCFBIGHBCD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCFBIGHBCD_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::String* JEPMOLBJPBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCFBIGHBCD_JEPMOLBJPBN_OFFSET))(this);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCFBIGHBCD_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Int32 AIDILKBONEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCFBIGHBCD_AIDILKBONEI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JBCFBIGHBCD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCFBIGHBCD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCFBIGHBCD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCFBIGHBCD_JONMICJOGHF_OFFSET))(this);
	}
};
