#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILLLDCNDKD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OFFELKAMHPO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EB40BA0)
#define OFFELKAMHPO_EOIKGPAFGDP_OFFSET UNITYSDK_OFFSET(0x1EB40A80)
#define OFFELKAMHPO_FBFKFKNEIHF_OFFSET UNITYSDK_OFFSET(0x1EB40940)
#define OFFELKAMHPO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EB40C90)
#define OFFELKAMHPO_IKNHBCAIABP_OFFSET UNITYSDK_OFFSET(0x1EB40830)
#define OFFELKAMHPO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EB40B90)
#define OFFELKAMHPO_MLPCKPGKPPE_OFFSET UNITYSDK_OFFSET(0x1EB40CA0)
#define OFFELKAMHPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB40820)

inline static constexpr unsigned int OFFELKAMHPO_TypeDefinitionIndex = 13874;

class OFFELKAMHPO : public ::System::Object
{
public:
	::GILLLDCNDKD PCKGGOHFLAO; // 0x10
	::System::String* JOJBGEEJPGF; // 0x20
	::System::String* MJNPBBHMIDC; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* AMINCHJHBIB; // 0x38
	::System::Int32 EBNBKMDENBJ; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte FAENICJPIJI; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 MPCDKADBFKE; // 0x48

	::System::Void _ctor(::GILLLDCNDKD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GILLLDCNDKD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OFFELKAMHPO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* IKNHBCAIABP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFELKAMHPO_IKNHBCAIABP_OFFSET))(this);
	}

	::System::Int32 FBFKFKNEIHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFELKAMHPO_FBFKFKNEIHF_OFFSET))(this);
	}

	::System::String* EOIKGPAFGDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFELKAMHPO_EOIKGPAFGDP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFELKAMHPO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFELKAMHPO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFFELKAMHPO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MLPCKPGKPPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFELKAMHPO_MLPCKPGKPPE_OFFSET))(this);
	}
};
