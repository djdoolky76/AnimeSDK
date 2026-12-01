#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define HMJHCBJLDPM_ABOBFNHDICO_OFFSET UNITYSDK_OFFSET(0x16977C00)
#define HMJHCBJLDPM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16977B60)
#define HMJHCBJLDPM_HPDLAPJDKAG_OFFSET UNITYSDK_OFFSET(0x16977BF0)
#define HMJHCBJLDPM_IJAPFJGNPNO_OFFSET UNITYSDK_OFFSET(0x16977D10)
#define HMJHCBJLDPM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16977C10)
#define HMJHCBJLDPM_LHJMFELCGIJ_OFFSET UNITYSDK_OFFSET(0x16977D00)
#define HMJHCBJLDPM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16977CA0)
#define HMJHCBJLDPM__CCTOR_OFFSET UNITYSDK_OFFSET(0x16977AE0)
#define HMJHCBJLDPM__CTOR_OFFSET UNITYSDK_OFFSET(0x16977B50)

inline static constexpr unsigned int HMJHCBJLDPM_TypeDefinitionIndex = 81845;

class HMJHCBJLDPM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xAE; // 0x0
	::System::Int32 _GCAHBOFFCOL_k__BackingField; // 0x20
	::System::Int32 _CCAGHOHIMBL_k__BackingField; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMJHCBJLDPM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJHCBJLDPM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJHCBJLDPM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Int32 HPDLAPJDKAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJHCBJLDPM_HPDLAPJDKAG_OFFSET))(this);
	}

	::System::Int32 ABOBFNHDICO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJHCBJLDPM_ABOBFNHDICO_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJHCBJLDPM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 HODIMNNBMOK, ::System::Int32 JPLBKEDMECO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HMJHCBJLDPM_PJPMNEMEHCJ_OFFSET))(this, HODIMNNBMOK, JPLBKEDMECO);
	}

	::System::Void LHJMFELCGIJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMJHCBJLDPM_LHJMFELCGIJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IJAPFJGNPNO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMJHCBJLDPM_IJAPFJGNPNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
