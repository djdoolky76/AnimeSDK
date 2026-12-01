#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKKIHJANJAF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DEDGLACODMB_AHOFIIFJOIG_OFFSET UNITYSDK_OFFSET(0x1CF8FE80)
#define DEDGLACODMB_CNCNCJLAIIC_OFFSET UNITYSDK_OFFSET(0x1CF8F810)
#define DEDGLACODMB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CF8F720)
#define DEDGLACODMB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CF8F710)
#define DEDGLACODMB_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x1CF8FBB0)
#define DEDGLACODMB_KMLLLICEPKM_OFFSET UNITYSDK_OFFSET(0x1CF8FA70)
#define DEDGLACODMB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CF8F700)
#define DEDGLACODMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF8F6F0)

inline static constexpr unsigned int DEDGLACODMB_TypeDefinitionIndex = 14247;

class DEDGLACODMB : public ::System::Object
{
public:
	::System::String* FALMBGHAEHI; // 0x10
	::BKKIHJANJAF PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* KDONCMPMEJO; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* BGLFIINFKPG; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte FAENICJPIJI; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 ILNJEHCEKLH; // 0x44

	::System::Void _ctor(::BKKIHJANJAF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BKKIHJANJAF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DEDGLACODMB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDGLACODMB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEDGLACODMB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDGLACODMB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* CNCNCJLAIIC()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDGLACODMB_CNCNCJLAIIC_OFFSET))(this);
	}

	::System::Int32 KMLLLICEPKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDGLACODMB_KMLLLICEPKM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JAHEEEHBEDA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDGLACODMB_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::String* AHOFIIFJOIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDGLACODMB_AHOFIIFJOIG_OFFSET))(this);
	}
};
