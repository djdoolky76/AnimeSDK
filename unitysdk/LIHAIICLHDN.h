#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

class KKJJDPNEBIJ;
class MNEOCEBNDJN;

#define LIHAIICLHDN_ADDFGJDLIGE_OFFSET UNITYSDK_OFFSET(0x131BF530)
#define LIHAIICLHDN_CJMHPCLHDMG_OFFSET UNITYSDK_OFFSET(0x131BF5A0)
#define LIHAIICLHDN_DBFGGCINFNH_OFFSET UNITYSDK_OFFSET(0x131BF2C0)
#define LIHAIICLHDN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x131BF410)
#define LIHAIICLHDN_FCBIGJNHFPN_OFFSET UNITYSDK_OFFSET(0x131BF060)
#define LIHAIICLHDN_LPGLIPPAJID_OFFSET UNITYSDK_OFFSET(0x131BF590)
#define LIHAIICLHDN_PMEMCLNHDJD_OFFSET UNITYSDK_OFFSET(0x131BF4C0)
#define LIHAIICLHDN__CTOR_OFFSET UNITYSDK_OFFSET(0x131BEFE0)

inline static constexpr unsigned int LIHAIICLHDN_TypeDefinitionIndex = 68573;

class LIHAIICLHDN : public ::System::Object
{
public:
	::KKJJDPNEBIJ* FKLIKNIHKEM; // 0x10
	::MNEOCEBNDJN* LMBJPDAIBNO; // 0x18
	::System::Int64 _CHGIMKOEMGI_k__BackingField; // 0x20
	::System::Boolean OJGHMGFEHCG; // 0x28

	::System::Void _ctor(::MNEOCEBNDJN* DMINDCGIEDC)
	{
		return ((::System::Void(*)(::PVOID, ::MNEOCEBNDJN*))((::PBYTE)hIl2Cpp + LIHAIICLHDN__CTOR_OFFSET))(this, DMINDCGIEDC);
	}

	::System::Void FCBIGJNHFPN(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + LIHAIICLHDN_FCBIGJNHFPN_OFFSET))(this, JEPEBOANLLG);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHAIICLHDN_DISPOSE_OFFSET))(this);
	}

	::System::Boolean ADDFGJDLIGE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHAIICLHDN_ADDFGJDLIGE_OFFSET))(this);
	}

	::System::Int64 LPGLIPPAJID()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHAIICLHDN_LPGLIPPAJID_OFFSET))(this);
	}

	::System::Void PMEMCLNHDJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHAIICLHDN_PMEMCLNHDJD_OFFSET))(this);
	}

	::System::Void CJMHPCLHDMG(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + LIHAIICLHDN_CJMHPCLHDMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DBFGGCINFNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHAIICLHDN_DBFGGCINFNH_OFFSET))(this);
	}
};
