#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define LHJDFEOEHMI_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x12E46530)
#define LHJDFEOEHMI_DCMPOOAKAFH_OFFSET UNITYSDK_OFFSET(0x12E46920)
#define LHJDFEOEHMI_KEBGPBDCFNA_OFFSET UNITYSDK_OFFSET(0x12E46820)
#define LHJDFEOEHMI_OHGHMMAMJBB_OFFSET UNITYSDK_OFFSET(0x12E468C0)
#define LHJDFEOEHMI__CTOR_OFFSET UNITYSDK_OFFSET(0x12E464A0)

inline static constexpr unsigned int LHJDFEOEHMI_TypeDefinitionIndex = 92931;

class LHJDFEOEHMI : public ::System::Object
{
public:
	// static const ::System::Int32 DFMPDCFLEHG = 0x32; // 0x0
	// static const ::System::Single JINPKDEAIFA; // 0x0
	::System::Collections::Generic::Queue_1<::UnityEngine::Vector3>* ODCPGHKGDML; // 0x10
	::UnityEngine::Vector3 HFCGCMJPPJB; // 0x18
	::UnityEngine::Vector3 HKDENEBKFNK; // 0x24

	::System::Void _ctor(::UnityEngine::Vector3 NMAGNAONLNG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LHJDFEOEHMI__CTOR_OFFSET))(this, NMAGNAONLNG);
	}

	::System::Void APNOPDLLKKA(::UnityEngine::Vector3 NNLHMJPMDCC, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LHJDFEOEHMI_APNOPDLLKKA_OFFSET))(this, NNLHMJPMDCC, HILCHFMJCHO);
	}

	::UnityEngine::Vector3 KEBGPBDCFNA(::System::Single HILCHFMJCHO)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHJDFEOEHMI_KEBGPBDCFNA_OFFSET))(this, HILCHFMJCHO);
	}

	::UnityEngine::Vector3 OHGHMMAMJBB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LHJDFEOEHMI_OHGHMMAMJBB_OFFSET))(this);
	}

	::System::Void DCMPOOAKAFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHJDFEOEHMI_DCMPOOAKAFH_OFFSET))(this);
	}
};
