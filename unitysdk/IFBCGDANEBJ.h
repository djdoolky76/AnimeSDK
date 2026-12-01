#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define IFBCGDANEBJ_BCDNCPCJHGA_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define IFBCGDANEBJ_CHPPBICPNBH_OFFSET UNITYSDK_OFFSET(0x398D50)
#define IFBCGDANEBJ_MDJDNHCFOHE_OFFSET UNITYSDK_OFFSET(0x49AFC0)
#define IFBCGDANEBJ_MPMPOCFFJMG_OFFSET UNITYSDK_OFFSET(0x853C40)
#define IFBCGDANEBJ_NBJGGMNIHPM_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define IFBCGDANEBJ_NDBFCPDNGCC_OFFSET UNITYSDK_OFFSET(0x18A2E270)
#define IFBCGDANEBJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A2E1A0)
#define IFBCGDANEBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x853C20)

inline static constexpr unsigned int IFBCGDANEBJ_TypeDefinitionIndex = 74996;

struct alignas(4) IFBCGDANEBJ
{
	static ::IFBCGDANEBJ* StaticGet_CCEECIOJPNO()
	{
		return (::IFBCGDANEBJ*)Il2CppClass::FromTypeDefinitionIndex(IFBCGDANEBJ_TypeDefinitionIndex)->GetStaticField(0xB600);
	}
	::System::Boolean _JMHHJPLLOBL_k__BackingField; // 0x10
	::System::Boolean _FIFBMDOMBDN_k__BackingField; // 0x11
	::System::Byte _padding0[0x2];
	::System::Int32 _ECKNANKILCE_k__BackingField; // 0x14
	::System::Int32 _HPJMONMOIOJ_k__BackingField; // 0x18

	::System::Void _ctor(::System::Boolean EGPFOANMBPP, ::System::Boolean BAKOJGNELBB, ::System::Int32 FILEAKDMKOG, ::System::Int32 BPBNHFDCDJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IFBCGDANEBJ__CTOR_OFFSET))(this, EGPFOANMBPP, BAKOJGNELBB, FILEAKDMKOG, BPBNHFDCDJD);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFBCGDANEBJ__CCTOR_OFFSET))();
	}

	::System::Boolean MDJDNHCFOHE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFBCGDANEBJ_MDJDNHCFOHE_OFFSET))(this);
	}

	::System::Int32 BCDNCPCJHGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFBCGDANEBJ_BCDNCPCJHGA_OFFSET))(this);
	}

	/*
	::System::Boolean MPMPOCFFJMG(::IFBCGDANEBJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IFBCGDANEBJ))((::PBYTE)hIl2Cpp + IFBCGDANEBJ_MPMPOCFFJMG_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	static ::IFBCGDANEBJ NDBFCPDNGCC(::System::Boolean EGPFOANMBPP)
	{
		return ((::IFBCGDANEBJ(*)(::System::Boolean))((::PBYTE)hIl2Cpp + IFBCGDANEBJ_NDBFCPDNGCC_OFFSET))(EGPFOANMBPP);
	}
	*/

	::System::Int32 NBJGGMNIHPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFBCGDANEBJ_NBJGGMNIHPM_OFFSET))(this);
	}

	::System::Boolean CHPPBICPNBH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFBCGDANEBJ_CHPPBICPNBH_OFFSET))(this);
	}
};
