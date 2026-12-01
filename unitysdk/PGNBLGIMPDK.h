#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDONMPLBODE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PGNBLGIMPDK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0DAD80)
#define PGNBLGIMPDK_DOPHLKCONPJ_OFFSET UNITYSDK_OFFSET(0x1E0DAFC0)
#define PGNBLGIMPDK_FKGONDMCBPD_OFFSET UNITYSDK_OFFSET(0x1E0DB240)
#define PGNBLGIMPDK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0DAE70)
#define PGNBLGIMPDK_JFLPNIHMHJC_OFFSET UNITYSDK_OFFSET(0x1E0DB100)
#define PGNBLGIMPDK_LAKIDPHGGMN_OFFSET UNITYSDK_OFFSET(0x1E0DAE80)
#define PGNBLGIMPDK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0DAD70)
#define PGNBLGIMPDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DAD60)

inline static constexpr unsigned int PGNBLGIMPDK_TypeDefinitionIndex = 14820;

class PGNBLGIMPDK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* ACCEMECDNOA; // 0x18
	::IDONMPLBODE PCKGGOHFLAO; // 0x20
	::System::Int32 MFDJGDMIANJ; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 IENBMJMDGJJ; // 0x38
	::System::Int32 IJHFAICCABA; // 0x3C

	::System::Void _ctor(::IDONMPLBODE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IDONMPLBODE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PGNBLGIMPDK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNBLGIMPDK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNBLGIMPDK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGNBLGIMPDK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LAKIDPHGGMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNBLGIMPDK_LAKIDPHGGMN_OFFSET))(this);
	}

	::System::Int32 DOPHLKCONPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNBLGIMPDK_DOPHLKCONPJ_OFFSET))(this);
	}

	::System::Int32 JFLPNIHMHJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNBLGIMPDK_JFLPNIHMHJC_OFFSET))(this);
	}

	::System::String* FKGONDMCBPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNBLGIMPDK_FKGONDMCBPD_OFFSET))(this);
	}
};
