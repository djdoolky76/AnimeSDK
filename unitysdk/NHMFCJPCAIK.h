#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKIDIJNMFBB.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

class FAJFANKJKGA;
class NIEKAMFMDAC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NHMFCJPCAIK_AKBHBFPKBJK_OFFSET UNITYSDK_OFFSET(0x132BD9E0)
#define NHMFCJPCAIK_AKNLFBONLLK_OFFSET UNITYSDK_OFFSET(0x132BDEB0)
#define NHMFCJPCAIK_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x132BD610)
#define NHMFCJPCAIK_DCDIBLACDFI_OFFSET UNITYSDK_OFFSET(0x132BD800)
#define NHMFCJPCAIK_FNPAHNLOELN_OFFSET UNITYSDK_OFFSET(0x132BDB50)
#define NHMFCJPCAIK_LFOIPPHHMNH_OFFSET UNITYSDK_OFFSET(0x132BE270)
#define NHMFCJPCAIK_LNHINLDMNCM_OFFSET UNITYSDK_OFFSET(0x132BDD30)
#define NHMFCJPCAIK__CTOR_OFFSET UNITYSDK_OFFSET(0x132BD480)

inline static constexpr unsigned int NHMFCJPCAIK_TypeDefinitionIndex = 44249;

class NHMFCJPCAIK : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::EKIDIJNMFBB>* ANEMLIHFDEK; // 0x10
	::UnityEngine::Quaternion DIKELBKMJMB; // 0x18
	::UnityEngine::Vector3 FAIFJLNHLFD; // 0x28
	::Foundation::Unreal::FTransform3D JDJPPHKBCLL; // 0x34
	::UnityEngine::Vector3 OPJFDPFAGOG; // 0x5C

	::System::Void _ctor(::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3 ALJAJAJOFPF, ::UnityEngine::Quaternion IOFACFPMMNL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NHMFCJPCAIK__CTOR_OFFSET))(this, BLBCOPPEGPJ, ALJAJAJOFPF, IOFACFPMMNL);
	}

	::System::Void BCDLFIBCBIJ(::NIEKAMFMDAC* HAGJNIBOPGA, ::System::Boolean GPKOODHBENN)
	{
		return ((::System::Void(*)(::PVOID, ::NIEKAMFMDAC*, ::System::Boolean))((::PBYTE)hIl2Cpp + NHMFCJPCAIK_BCDLFIBCBIJ_OFFSET))(this, HAGJNIBOPGA, GPKOODHBENN);
	}

	::System::Void AKBHBFPKBJK(::UnityEngine::Vector3Int NFFGCGIEKIO, ::NIEKAMFMDAC* HAGJNIBOPGA, ::System::Boolean PKAPEGCBACA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::NIEKAMFMDAC*, ::System::Boolean))((::PBYTE)hIl2Cpp + NHMFCJPCAIK_AKBHBFPKBJK_OFFSET))(this, NFFGCGIEKIO, HAGJNIBOPGA, PKAPEGCBACA);
	}

	static ::System::Void DCDIBLACDFI(::EKIDIJNMFBB JBPPDIBFOCF, ::NIEKAMFMDAC* HAGJNIBOPGA, ::System::Boolean GPKOODHBENN)
	{
		return ((::System::Void(*)(::EKIDIJNMFBB, ::NIEKAMFMDAC*, ::System::Boolean))((::PBYTE)hIl2Cpp + NHMFCJPCAIK_DCDIBLACDFI_OFFSET))(JBPPDIBFOCF, HAGJNIBOPGA, GPKOODHBENN);
	}

	::System::Void LNHINLDMNCM(::UnityEngine::Vector3Int NFFGCGIEKIO, ::NIEKAMFMDAC* HAGJNIBOPGA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::NIEKAMFMDAC*))((::PBYTE)hIl2Cpp + NHMFCJPCAIK_LNHINLDMNCM_OFFSET))(this, NFFGCGIEKIO, HAGJNIBOPGA);
	}

	::System::Void AKNLFBONLLK(::FAJFANKJKGA*& KNDMJBGBDOM, ::NIEKAMFMDAC* HAGJNIBOPGA, ::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>* NJACEAKGJOL, ::System::Boolean PKAPEGCBACA)
	{
		return ((::System::Void(*)(::PVOID, ::FAJFANKJKGA*&, ::NIEKAMFMDAC*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>*, ::System::Boolean))((::PBYTE)hIl2Cpp + NHMFCJPCAIK_AKNLFBONLLK_OFFSET))(this, KNDMJBGBDOM, HAGJNIBOPGA, NJACEAKGJOL, PKAPEGCBACA);
	}

	::Foundation::Unreal::FTransform3D LFOIPPHHMNH(::UnityEngine::Vector3Int NFFGCGIEKIO)
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NHMFCJPCAIK_LFOIPPHHMNH_OFFSET))(this, NFFGCGIEKIO);
	}

	static ::System::Void FNPAHNLOELN(::EKIDIJNMFBB JBPPDIBFOCF, ::NIEKAMFMDAC* HAGJNIBOPGA, ::System::Boolean PKAPEGCBACA)
	{
		return ((::System::Void(*)(::EKIDIJNMFBB, ::NIEKAMFMDAC*, ::System::Boolean))((::PBYTE)hIl2Cpp + NHMFCJPCAIK_FNPAHNLOELN_OFFSET))(JBPPDIBFOCF, HAGJNIBOPGA, PKAPEGCBACA);
	}
};
