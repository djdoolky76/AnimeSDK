#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/JGBEPCLBONC_AOKCKJOIDPM.h"

class JGBEPCLBONC;
class JGBEPCLBONC_MAGJPCNIKNC;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BBJDBDKEOIF_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x17DBFC00)
#define BBJDBDKEOIF_EANDPBBFIBN_OFFSET UNITYSDK_OFFSET(0x17DBFF50)
#define BBJDBDKEOIF_EJIODGANNKJ_OFFSET UNITYSDK_OFFSET(0x17DC0440)
#define BBJDBDKEOIF_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x17DC08E0)
#define BBJDBDKEOIF_KLOPLMOOPKI_OFFSET UNITYSDK_OFFSET(0x17DC0640)
#define BBJDBDKEOIF_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x17DC0850)
#define BBJDBDKEOIF_UPDATE_OFFSET UNITYSDK_OFFSET(0x17DBFD90)
#define BBJDBDKEOIF__CTOR_OFFSET UNITYSDK_OFFSET(0x17DBFF00)

inline static constexpr unsigned int BBJDBDKEOIF_TypeDefinitionIndex = 45158;

class BBJDBDKEOIF : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJDBDKEOIF__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BBJDBDKEOIF_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJDBDKEOIF_UPDATE_OFFSET))(this);
	}

	static ::System::Void EANDPBBFIBN(::System::Collections::Generic::List_1<::System::UInt32>* MBNJDBBHFJG, ::JGBEPCLBONC* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::JGBEPCLBONC*))((::PBYTE)hIl2Cpp + BBJDBDKEOIF_EANDPBBFIBN_OFFSET))(MBNJDBBHFJG, MDGNKOIMIDJ);
	}

	static ::System::Void KLOPLMOOPKI(::System::Collections::Generic::List_1<::System::UInt32>* MBNJDBBHFJG)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BBJDBDKEOIF_KLOPLMOOPKI_OFFSET))(MBNJDBBHFJG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJDBDKEOIF_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BBJDBDKEOIF_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void EJIODGANNKJ(::System::Collections::Generic::List_1<::System::UInt32>* MBNJDBBHFJG, ::JGBEPCLBONC* MDGNKOIMIDJ, ::JGBEPCLBONC_AOKCKJOIDPM HIAADOHENKA, ::JGBEPCLBONC_MAGJPCNIKNC* KPABMAGOHMB, ::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::JGBEPCLBONC*, ::JGBEPCLBONC_AOKCKJOIDPM, ::JGBEPCLBONC_MAGJPCNIKNC*, ::System::Single))((::PBYTE)hIl2Cpp + BBJDBDKEOIF_EJIODGANNKJ_OFFSET))(MBNJDBBHFJG, MDGNKOIMIDJ, HIAADOHENKA, KPABMAGOHMB, GKLKFKFMECH);
	}
};
