#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIFBFGMFLLP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KFLLDPPHABM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D5C970)
#define KFLLDPPHABM_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x18D5C380)
#define KFLLDPPHABM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18D5C6F0)
#define KFLLDPPHABM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D5C4C0)
#define KFLLDPPHABM_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x18D5C830)
#define KFLLDPPHABM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x18D5C4D0)
#define KFLLDPPHABM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D5C370)
#define KFLLDPPHABM_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x18D5C5E0)
#define KFLLDPPHABM__CTOR_OFFSET UNITYSDK_OFFSET(0x18D5C360)

inline static constexpr unsigned int KFLLDPPHABM_TypeDefinitionIndex = 9814;

class KFLLDPPHABM : public ::System::Object
{
public:
	::System::String* KAFAHOCMOMA; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::CIFBFGMFLLP PCKGGOHFLAO; // 0x20
	::System::String* IHBJBKACGFJ; // 0x30
	::System::Int32 KDONCMPMEJO; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x3C
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 NFIFLGGCEGM; // 0x44

	::System::Void _ctor(::CIFBFGMFLLP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CIFBFGMFLLP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KFLLDPPHABM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFLLDPPHABM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFLLDPPHABM_DPGAEDAHBOA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFLLDPPHABM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFLLDPPHABM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFLLDPPHABM_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFLLDPPHABM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFLLDPPHABM_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFLLDPPHABM_DJOBENINBLG_OFFSET))(this);
	}
};
