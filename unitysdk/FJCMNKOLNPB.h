#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EHMIBDJAJDL;
template <typename T> class GOCCJOEPPPC_1;

#define FJCMNKOLNPB_CADFJLGKPJE_OFFSET UNITYSDK_OFFSET(0x15CDC950)
#define FJCMNKOLNPB_EAIEACFMPMO_OFFSET UNITYSDK_OFFSET(0x15CDC960)
#define FJCMNKOLNPB_HALMPGBHKJN_OFFSET UNITYSDK_OFFSET(0x15CDC990)
#define FJCMNKOLNPB_HIGAGPEEJNE_OFFSET UNITYSDK_OFFSET(0x15CDC9A0)
#define FJCMNKOLNPB_KDALCFANJOP_OFFSET UNITYSDK_OFFSET(0x15CDC980)
#define FJCMNKOLNPB_MONPHBOMHKH_OFFSET UNITYSDK_OFFSET(0x15CDC970)
#define FJCMNKOLNPB_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x15CDC850)
#define FJCMNKOLNPB__CTOR_OFFSET UNITYSDK_OFFSET(0x15CDC940)

inline static constexpr unsigned int FJCMNKOLNPB_TypeDefinitionIndex = 54137;

class FJCMNKOLNPB : public ::NDJMLGEEHAC
{
public:
	::EHMIBDJAJDL* _OBCMIOHABDC_k__BackingField; // 0x88
	::GOCCJOEPPPC_1<::UnityEngine::Vector3>* _OEMKHPDPJLF_k__BackingField; // 0x90
	::GOCCJOEPPPC_1<::UnityEngine::Vector3>* _DCMJFCJLEHA_k__BackingField; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCMNKOLNPB__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCMNKOLNPB_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void CADFJLGKPJE(::EHMIBDJAJDL* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EHMIBDJAJDL*))((::PBYTE)hIl2Cpp + FJCMNKOLNPB_CADFJLGKPJE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EAIEACFMPMO(::GOCCJOEPPPC_1<::UnityEngine::Vector3>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GOCCJOEPPPC_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + FJCMNKOLNPB_EAIEACFMPMO_OFFSET))(this, HNKPIJBBEMN);
	}

	::GOCCJOEPPPC_1<::UnityEngine::Vector3>* MONPHBOMHKH()
	{
		return ((::GOCCJOEPPPC_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCMNKOLNPB_MONPHBOMHKH_OFFSET))(this);
	}

	::System::Void KDALCFANJOP(::GOCCJOEPPPC_1<::UnityEngine::Vector3>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GOCCJOEPPPC_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + FJCMNKOLNPB_KDALCFANJOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::GOCCJOEPPPC_1<::UnityEngine::Vector3>* HALMPGBHKJN()
	{
		return ((::GOCCJOEPPPC_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCMNKOLNPB_HALMPGBHKJN_OFFSET))(this);
	}

	::EHMIBDJAJDL* HIGAGPEEJNE()
	{
		return ((::EHMIBDJAJDL*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCMNKOLNPB_HIGAGPEEJNE_OFFSET))(this);
	}
};
