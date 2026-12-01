#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define JGBEPCLBONC_AOKCKJOIDPM_EQUALS_OFFSET UNITYSDK_OFFSET(0x8010B0)
#define JGBEPCLBONC_AOKCKJOIDPM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x801020)
#define JGBEPCLBONC_AOKCKJOIDPM_IEHNGADPIDN_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define JGBEPCLBONC_AOKCKJOIDPM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x8011F0)
#define JGBEPCLBONC_AOKCKJOIDPM_JFKODHLOEEP_OFFSET UNITYSDK_OFFSET(0x38C830)
#define JGBEPCLBONC_AOKCKJOIDPM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x801190)
#define JGBEPCLBONC_AOKCKJOIDPM__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int JGBEPCLBONC_AOKCKJOIDPM_TypeDefinitionIndex = 80810;

struct alignas(4) JGBEPCLBONC_AOKCKJOIDPM
{
	::System::Int32 _IHANBAAKGKN_k__BackingField; // 0x10

	::System::Void _ctor(::System::Int32 MCHEHODNJPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGBEPCLBONC_AOKCKJOIDPM__CTOR_OFFSET))(this, MCHEHODNJPD);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBEPCLBONC_AOKCKJOIDPM_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JGBEPCLBONC_AOKCKJOIDPM_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 IEHNGADPIDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBEPCLBONC_AOKCKJOIDPM_IEHNGADPIDN_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBEPCLBONC_AOKCKJOIDPM_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Void JFKODHLOEEP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGBEPCLBONC_AOKCKJOIDPM_JFKODHLOEEP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JGBEPCLBONC_AOKCKJOIDPM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
