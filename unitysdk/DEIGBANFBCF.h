#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIPDNMKABHE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DEIGBANFBCF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F8E4D0)
#define DEIGBANFBCF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F8E380)
#define DEIGBANFBCF_JLMBCGOPDLK_OFFSET UNITYSDK_OFFSET(0x17F8E230)
#define DEIGBANFBCF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F8E370)
#define DEIGBANFBCF_MNHFCLKDONM_OFFSET UNITYSDK_OFFSET(0x17F8E0F0)
#define DEIGBANFBCF_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x17F8E390)
#define DEIGBANFBCF__CTOR_OFFSET UNITYSDK_OFFSET(0x17F8E0E0)

inline static constexpr unsigned int DEIGBANFBCF_TypeDefinitionIndex = 14600;

class DEIGBANFBCF : public ::System::Object
{
public:
	::HIPDNMKABHE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 FIDJAFPMGJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 KMMGDDMKDOF; // 0x30
	::System::Int32 FNMGPCGPONG; // 0x34

	::System::Void _ctor(::HIPDNMKABHE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HIPDNMKABHE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DEIGBANFBCF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 MNHFCLKDONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIGBANFBCF_MNHFCLKDONM_OFFSET))(this);
	}

	::System::Int32 JLMBCGOPDLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIGBANFBCF_JLMBCGOPDLK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIGBANFBCF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEIGBANFBCF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIGBANFBCF_ODEIBJJGJHK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIGBANFBCF_DJOBENINBLG_OFFSET))(this);
	}
};
