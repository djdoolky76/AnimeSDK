#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEFOGFCIIEP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IGCCBJPIOHE_AFEFJFPLFAP;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGCCBJPIOHE_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1C7517E0)
#define IGCCBJPIOHE_CEMOBJPFMFJ_OFFSET UNITYSDK_OFFSET(0x1C7512A0)
#define IGCCBJPIOHE_CKOOPCPLBMM_OFFSET UNITYSDK_OFFSET(0x1C751160)
#define IGCCBJPIOHE_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x1C751F70)
#define IGCCBJPIOHE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C751050)
#define IGCCBJPIOHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C750FB0)

inline static constexpr unsigned int IGCCBJPIOHE_TypeDefinitionIndex = 68736;

class IGCCBJPIOHE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::HEFOGFCIIEP, ::System::Object*>** StaticGet_PCJGBEOPLMD()
	{
		return (::System::Collections::Generic::Dictionary_2<::HEFOGFCIIEP, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(IGCCBJPIOHE_TypeDefinitionIndex)->GetStaticField(0x48D90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGCCBJPIOHE__CCTOR_OFFSET))();
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGCCBJPIOHE_MJPNJNDNLIE_OFFSET))();
	}

	static ::System::Int32 CKOOPCPLBMM(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* IDFBFLPPIBL, ::UnityEngine::Vector2 FEFLDILBLMD, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> KFDENPFLIEI)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + IGCCBJPIOHE_CKOOPCPLBMM_OFFSET))(IDFBFLPPIBL, FEFLDILBLMD, KFDENPFLIEI);
	}

	static ::System::Void CEMOBJPFMFJ(::HEFOGFCIIEP KNCBPAMFFBB, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* GANMDALOGAN, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> BJBJMDCIKPI, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> IIODLIBKNFN, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> JMKOFHNJFHG, ::System::Int32& MHCKNGPEACB, ::System::Int32& MAJAPMPGKKL, ::System::Int32& BCHJGCLKMFM)
	{
		return ((::System::Void(*)(::HEFOGFCIIEP, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + IGCCBJPIOHE_CEMOBJPFMFJ_OFFSET))(KNCBPAMFFBB, GANMDALOGAN, FAMHCMKDHNF, BJBJMDCIKPI, IIODLIBKNFN, JMKOFHNJFHG, MHCKNGPEACB, MAJAPMPGKKL, BCHJGCLKMFM);
	}

	static ::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + IGCCBJPIOHE_DCPBKDONDPA_OFFSET))();
	}

	static ::IGCCBJPIOHE_AFEFJFPLFAP* AOMOFJPKLFK(::HEFOGFCIIEP KNCBPAMFFBB, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* GANMDALOGAN)
	{
		return ((::IGCCBJPIOHE_AFEFJFPLFAP*(*)(::HEFOGFCIIEP, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + IGCCBJPIOHE_AOMOFJPKLFK_OFFSET))(KNCBPAMFFBB, GANMDALOGAN);
	}
};
