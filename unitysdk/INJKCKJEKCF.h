#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ResourceFileType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class NapAssetBundleIndexAsset; }

#define INJKCKJEKCF_BBCNOALCOLA_OFFSET UNITYSDK_OFFSET(0x160B5E00)
#define INJKCKJEKCF_DEKJDJGJBBM_OFFSET UNITYSDK_OFFSET(0x160B5870)
#define INJKCKJEKCF_FLCAFFDFHJE_OFFSET UNITYSDK_OFFSET(0x160B5600)
#define INJKCKJEKCF_GEEDHOAGHHB_OFFSET UNITYSDK_OFFSET(0x160B59A0)
#define INJKCKJEKCF_GIMJKFKBOJP_OFFSET UNITYSDK_OFFSET(0x160B7090)
#define INJKCKJEKCF_HKAFOEAAHLO_OFFSET UNITYSDK_OFFSET(0x160B6780)
#define INJKCKJEKCF_JDHJEDINJEB_OFFSET UNITYSDK_OFFSET(0x160B5F70)
#define INJKCKJEKCF_KBDIOBKDBIL_OFFSET UNITYSDK_OFFSET(0x160B5570)
#define INJKCKJEKCF_KDOAPPPODLP_OFFSET UNITYSDK_OFFSET(0x160B6A60)
#define INJKCKJEKCF_KLGECPFIJIB_OFFSET UNITYSDK_OFFSET(0x160B60E0)
#define INJKCKJEKCF_LMMDGOBKGAO_OFFSET UNITYSDK_OFFSET(0x160B5930)
#define INJKCKJEKCF_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x160B6DE0)
#define INJKCKJEKCF_PLBAMBNHONB_OFFSET UNITYSDK_OFFSET(0x160B5BD0)
#define INJKCKJEKCF__CTOR_OFFSET UNITYSDK_OFFSET(0x160B7000)

inline static constexpr unsigned int INJKCKJEKCF_TypeDefinitionIndex = 70640;

class INJKCKJEKCF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::Foundation::ResourceFileType, ::UnityEngine::NapAssetBundleIndexAsset*>* EAKJALEMAGH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJKCKJEKCF__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::Foundation::ResourceFileType>* KBDIOBKDBIL()
	{
		return ((::System::Collections::Generic::HashSet_1<::Foundation::ResourceFileType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INJKCKJEKCF_KBDIOBKDBIL_OFFSET))(this);
	}

	::System::Void FLCAFFDFHJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJKCKJEKCF_FLCAFFDFHJE_OFFSET))(this);
	}

	::System::Boolean DEKJDJGJBBM(::System::Boolean& JIPNCJCAIBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + INJKCKJEKCF_DEKJDJGJBBM_OFFSET))(this, JIPNCJCAIBK);
	}

	::System::Boolean JDHJEDINJEB(::Foundation::ResourceFileType EDLHIBBHHIK, ::System::Boolean BJPILKIIAAN, ::System::Boolean& DCEKKHPMPEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ResourceFileType, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + INJKCKJEKCF_JDHJEDINJEB_OFFSET))(this, EDLHIBBHHIK, BJPILKIIAAN, DCEKKHPMPEC);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt64>* KDOAPPPODLP()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INJKCKJEKCF_KDOAPPPODLP_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJKCKJEKCF_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void HKAFOEAAHLO(::UnityEngine::NapAssetBundleIndexAsset* HLNEJCAOODP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NapAssetBundleIndexAsset*))((::PBYTE)hIl2Cpp + INJKCKJEKCF_HKAFOEAAHLO_OFFSET))(this, HLNEJCAOODP);
	}

	::System::Void PLBAMBNHONB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJKCKJEKCF_PLBAMBNHONB_OFFSET))(this);
	}

	static ::System::Boolean BBCNOALCOLA(::UnityEngine::NapAssetBundleIndexAsset*& AFMFOCNEEBH)
	{
		return ((::System::Boolean(*)(::UnityEngine::NapAssetBundleIndexAsset*&))((::PBYTE)hIl2Cpp + INJKCKJEKCF_BBCNOALCOLA_OFFSET))(AFMFOCNEEBH);
	}

	::System::Boolean GEEDHOAGHHB(::System::Boolean BJPILKIIAAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + INJKCKJEKCF_GEEDHOAGHHB_OFFSET))(this, BJPILKIIAAN);
	}

	::System::ValueTuple_2<::System::Boolean, ::UnityEngine::NapAssetBundleIndexAsset*> KLGECPFIJIB(::Foundation::ResourceFileType EDLHIBBHHIK, ::System::Boolean BJPILKIIAAN)
	{
		return ((::System::ValueTuple_2<::System::Boolean, ::UnityEngine::NapAssetBundleIndexAsset*>(*)(::PVOID, ::Foundation::ResourceFileType, ::System::Boolean))((::PBYTE)hIl2Cpp + INJKCKJEKCF_KLGECPFIJIB_OFFSET))(this, EDLHIBBHHIK, BJPILKIIAAN);
	}

	::System::Boolean LMMDGOBKGAO(::System::Boolean& JIPNCJCAIBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + INJKCKJEKCF_LMMDGOBKGAO_OFFSET))(this, JIPNCJCAIBK);
	}

	::System::Boolean GIMJKFKBOJP(::Foundation::ResourceFileType EDLHIBBHHIK, ::System::Boolean BJPILKIIAAN, ::System::Boolean& DCEKKHPMPEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ResourceFileType, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + INJKCKJEKCF_GIMJKFKBOJP_OFFSET))(this, EDLHIBBHHIK, BJPILKIIAAN, DCEKKHPMPEC);
	}
};
