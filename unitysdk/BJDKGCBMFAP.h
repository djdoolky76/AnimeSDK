#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCMCEIHMHBI.h"
#include "unitysdk/PIHBGEGMECJ.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BHJJFDGDALP;

#define BJDKGCBMFAP_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x174715A0)
#define BJDKGCBMFAP_NMPPAAGFHDN_OFFSET UNITYSDK_OFFSET(0x174715E0)
#define BJDKGCBMFAP__CTOR_OFFSET UNITYSDK_OFFSET(0x174715B0)

inline static constexpr unsigned int BJDKGCBMFAP_TypeDefinitionIndex = 69975;

class BJDKGCBMFAP : public ::PIHBGEGMECJ
{
public:
	::System::Nullable_1<::UnityEngine::Vector3> JGDAKMHFBIN; // 0x10
	::System::Byte _padding0[0x8];
	::System::Single MCCOKODAOJA; // 0x20

	::System::Void _ctor(::System::Single ELLPDGOOCKD, ::System::Nullable_1<::UnityEngine::Vector3> EMKHKBCEPGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + BJDKGCBMFAP__CTOR_OFFSET))(this, ELLPDGOOCKD, EMKHKBCEPGO);
	}

	::HCMCEIHMHBI NENCLCNECHM()
	{
		return ((::HCMCEIHMHBI(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDKGCBMFAP_NENCLCNECHM_OFFSET))(this);
	}

	::System::Boolean NMPPAAGFHDN(::BHJJFDGDALP* LPAIIEGOIJP, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::BHJJFDGDALP*, ::System::Single))((::PBYTE)hIl2Cpp + BJDKGCBMFAP_NMPPAAGFHDN_OFFSET))(this, LPAIIEGOIJP, HILCHFMJCHO);
	}
};
