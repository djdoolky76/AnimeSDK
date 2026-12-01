#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKPMDPPMDJH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EFIPDLGONLM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1798C2E0)
#define EFIPDLGONLM_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x1798C4E0)
#define EFIPDLGONLM_GALDANNEPLM_OFFSET UNITYSDK_OFFSET(0x1798C620)
#define EFIPDLGONLM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1798C070)
#define EFIPDLGONLM_HMIJAGOFDHE_OFFSET UNITYSDK_OFFSET(0x1798C3D0)
#define EFIPDLGONLM_JFPFFLCCLCG_OFFSET UNITYSDK_OFFSET(0x1798C080)
#define EFIPDLGONLM_JMPLINLGMDK_OFFSET UNITYSDK_OFFSET(0x1798C1D0)
#define EFIPDLGONLM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1798C1C0)
#define EFIPDLGONLM_OAHHKCKPMMD_OFFSET UNITYSDK_OFFSET(0x1798BF30)
#define EFIPDLGONLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1798BF20)

inline static constexpr unsigned int EFIPDLGONLM_TypeDefinitionIndex = 13441;

class EFIPDLGONLM : public ::System::Object
{
public:
	::System::String* CMPNMINJBCL; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* GNNCBBDOGNJ; // 0x20
	::System::String* LOAAJKGLADB; // 0x28
	::DKPMDPPMDJH PCKGGOHFLAO; // 0x30
	::System::Int32 MPIIEHMCMGE; // 0x40
	::System::Int32 DGOHEMAHCHJ; // 0x44
	::System::Int32 FGDMFFLCBEK; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x4C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4D
	::System::Byte FAENICJPIJI; // 0x4E

	::System::Void _ctor(::DKPMDPPMDJH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DKPMDPPMDJH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EFIPDLGONLM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 OAHHKCKPMMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIPDLGONLM_OAHHKCKPMMD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFIPDLGONLM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JFPFFLCCLCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIPDLGONLM_JFPFFLCCLCG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIPDLGONLM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* JMPLINLGMDK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIPDLGONLM_JMPLINLGMDK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIPDLGONLM_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* HMIJAGOFDHE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIPDLGONLM_HMIJAGOFDHE_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIPDLGONLM_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::String* GALDANNEPLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIPDLGONLM_GALDANNEPLM_OFFSET))(this);
	}
};
