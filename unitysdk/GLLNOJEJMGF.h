#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHEALFMCMAA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GLLNOJEJMGF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17426220)
#define GLLNOJEJMGF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x174260E0)
#define GLLNOJEJMGF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17425FC0)
#define GLLNOJEJMGF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17425FD0)
#define GLLNOJEJMGF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17426450)
#define GLLNOJEJMGF_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x17426310)
#define GLLNOJEJMGF_OHEPNGDHMJJ_OFFSET UNITYSDK_OFFSET(0x17426460)
#define GLLNOJEJMGF__CTOR_OFFSET UNITYSDK_OFFSET(0x17425FB0)

inline static constexpr unsigned int GLLNOJEJMGF_TypeDefinitionIndex = 14187;

class GLLNOJEJMGF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* KAFAHOCMOMA; // 0x18
	::PHEALFMCMAA PCKGGOHFLAO; // 0x20
	::System::Int32 HHGGJEFKFFP; // 0x30
	::System::Int32 NJIOIGALGHN; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::PHEALFMCMAA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PHEALFMCMAA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GLLNOJEJMGF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GLLNOJEJMGF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLNOJEJMGF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLNOJEJMGF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLNOJEJMGF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLNOJEJMGF_NENCLCNECHM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLNOJEJMGF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 OHEPNGDHMJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLNOJEJMGF_OHEPNGDHMJJ_OFFSET))(this);
	}
};
