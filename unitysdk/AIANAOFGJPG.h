#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIHEJENFEOH;
class CDPNPOIJJPF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AIANAOFGJPG_BDJKEAEAEIB_OFFSET UNITYSDK_OFFSET(0x1FBECAA0)
#define AIANAOFGJPG_CCGOMPKNJLD_OFFSET UNITYSDK_OFFSET(0x1FBEC930)
#define AIANAOFGJPG_FMGLCMJKKAE_OFFSET UNITYSDK_OFFSET(0x1FBEC940)
#define AIANAOFGJPG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1FBECAB0)
#define AIANAOFGJPG_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x1FBECB40)
#define AIANAOFGJPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FBEC7B0)

inline static constexpr unsigned int AIANAOFGJPG_TypeDefinitionIndex = 98335;

class AIANAOFGJPG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* OCALLEOPBIO; // 0x10
	::System::Collections::Generic::List_1<::CDPNPOIJJPF*>* BFGFIEJOAKE; // 0x18
	::System::Int32 FBAIGJFEOKE; // 0x20

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::Int32>* OCALLEOPBIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + AIANAOFGJPG__CTOR_OFFSET))(this, OCALLEOPBIO);
	}

	::System::Void CCGOMPKNJLD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIANAOFGJPG_CCGOMPKNJLD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FMGLCMJKKAE(::AIHEJENFEOH* MEAFEOAPDPC)
	{
		return ((::System::Boolean(*)(::PVOID, ::AIHEJENFEOH*))((::PBYTE)hIl2Cpp + AIANAOFGJPG_FMGLCMJKKAE_OFFSET))(this, MEAFEOAPDPC);
	}

	::System::Int32 BDJKEAEAEIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIANAOFGJPG_BDJKEAEAEIB_OFFSET))(this);
	}

	::AIANAOFGJPG* GNKOMIEMKDG()
	{
		return ((::AIANAOFGJPG*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIANAOFGJPG_GNKOMIEMKDG_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIANAOFGJPG_KFMAEAKCCMM_OFFSET))(this);
	}
};
