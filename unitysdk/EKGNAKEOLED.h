#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFKGALAJIPH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EKGNAKEOLED_BLDNBJLKMAL_OFFSET UNITYSDK_OFFSET(0x1903CDE0)
#define EKGNAKEOLED_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1903D040)
#define EKGNAKEOLED_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x1903CEF0)
#define EKGNAKEOLED_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x1903D270)
#define EKGNAKEOLED_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1903D4F0)
#define EKGNAKEOLED_KAMPENAALCK_OFFSET UNITYSDK_OFFSET(0x1903D130)
#define EKGNAKEOLED_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1903D030)
#define EKGNAKEOLED_LIMLKDOHFAG_OFFSET UNITYSDK_OFFSET(0x1903D3B0)
#define EKGNAKEOLED__CTOR_OFFSET UNITYSDK_OFFSET(0x1903CDD0)

inline static constexpr unsigned int EKGNAKEOLED_TypeDefinitionIndex = 9979;

class EKGNAKEOLED : public ::System::Object
{
public:
	::System::String* LFPJCJEEGIO; // 0x10
	::System::String* GPKBAJNPNKC; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::IFKGALAJIPH PCKGGOHFLAO; // 0x28
	::System::Int32 DOFOLGMGPBA; // 0x38
	::System::Int32 LMKMJBAGCCH; // 0x3C
	::System::Int32 NPNPIDLIFDD; // 0x40
	::System::Int32 FJOCBFAONFI; // 0x44
	::System::Int32 AJPBMCMPLKE; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x4C
	::System::Byte FAENICJPIJI; // 0x4D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4E

	::System::Void _ctor(::IFKGALAJIPH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IFKGALAJIPH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EKGNAKEOLED__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* BLDNBJLKMAL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGNAKEOLED_BLDNBJLKMAL_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGNAKEOLED_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGNAKEOLED_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGNAKEOLED_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KAMPENAALCK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGNAKEOLED_KAMPENAALCK_OFFSET))(this);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGNAKEOLED_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::Int32 LIMLKDOHFAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGNAKEOLED_LIMLKDOHFAG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EKGNAKEOLED_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
