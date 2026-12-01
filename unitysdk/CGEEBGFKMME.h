#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"

namespace MoleMole::EffectSimulate { class EffectMeshRendererBillboardComponent; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }

#define CGEEBGFKMME_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x167B4760)
#define CGEEBGFKMME_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x167B39D0)
#define CGEEBGFKMME_HGHPFLMMPEN_OFFSET UNITYSDK_OFFSET(0x167B32B0)
#define CGEEBGFKMME_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x167B3720)
#define CGEEBGFKMME_JKANGCEJLNC_OFFSET UNITYSDK_OFFSET(0x167B48F0)
#define CGEEBGFKMME_JMJINMJCEHF_OFFSET UNITYSDK_OFFSET(0x167B3CE0)
#define CGEEBGFKMME_KMDOFGIGEII_OFFSET UNITYSDK_OFFSET(0x167B43B0)
#define CGEEBGFKMME_MBBCKGHKOKA_OFFSET UNITYSDK_OFFSET(0x167B3F20)
#define CGEEBGFKMME_NBHLLMCAEIJ_OFFSET UNITYSDK_OFFSET(0x167B3510)
#define CGEEBGFKMME_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x167B3970)
#define CGEEBGFKMME_PCGHIKDCAIJ_OFFSET UNITYSDK_OFFSET(0x167B37F0)
#define CGEEBGFKMME_PEBCOJNGAFB_OFFSET UNITYSDK_OFFSET(0x167B4910)
#define CGEEBGFKMME__CTOR_OFFSET UNITYSDK_OFFSET(0x167B30E0)

inline static constexpr unsigned int CGEEBGFKMME_TypeDefinitionIndex = 76381;

class CGEEBGFKMME : public ::System::Object
{
public:
	static ::CGEEBGFKMME** StaticGet_NGJLGIOIGFI()
	{
		return (::CGEEBGFKMME**)Il2CppClass::FromTypeDefinitionIndex(CGEEBGFKMME_TypeDefinitionIndex)->GetStaticField(0x4EF10);
	}
	// static const ::System::Int32 KCLIFAKINOD = 0x4; // 0x0
	::System::Collections::Generic::Dictionary_2<::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent*, ::System::Int32>* CKNADIHLAEJ; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent*>* CBCACGCEDBP; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* BKKPGLALKOD; // 0x20
	::System::Collections::Generic::List_1<::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent*>* FDMDNIKKNHP; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent*>* MLAEMPOGJBM; // 0x30
	::Unity::Mathematics::float3 NFCHEOALALA; // 0x38
	::Unity::Mathematics::quaternion CJONJLJOAEH; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEEBGFKMME__CTOR_OFFSET))(this);
	}

	::Unity::Jobs::JobHandle HGHPFLMMPEN(::Unity::Jobs::JobHandle KACPCGHNBDA)
	{
		return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + CGEEBGFKMME_HGHPFLMMPEN_OFFSET))(this, KACPCGHNBDA);
	}

	::System::Void NBHLLMCAEIJ(::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + CGEEBGFKMME_NBHLLMCAEIJ_OFFSET))(this, LPCGOFLANME);
	}

	static ::CGEEBGFKMME* IPICJNKPKLE()
	{
		return ((::CGEEBGFKMME*(*)())((::PBYTE)hIl2Cpp + CGEEBGFKMME_IPICJNKPKLE_OFFSET))();
	}

	::System::Void PCGHIKDCAIJ(::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent*))((::PBYTE)hIl2Cpp + CGEEBGFKMME_PCGHIKDCAIJ_OFFSET))(this, FDFGJKEHCEN);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGEEBGFKMME_NKIBCEOBBIC_OFFSET))();
	}

	::System::Void JMJINMJCEHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEEBGFKMME_JMJINMJCEHF_OFFSET))(this);
	}

	::System::Void MBBCKGHKOKA(::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent*))((::PBYTE)hIl2Cpp + CGEEBGFKMME_MBBCKGHKOKA_OFFSET))(this, FDFGJKEHCEN);
	}

	::System::Void CBKLCIHLEOA(::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent*))((::PBYTE)hIl2Cpp + CGEEBGFKMME_CBKLCIHLEOA_OFFSET))(this, FDFGJKEHCEN);
	}

	::System::Void KMDOFGIGEII(::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent*))((::PBYTE)hIl2Cpp + CGEEBGFKMME_KMDOFGIGEII_OFFSET))(this, FDFGJKEHCEN);
	}

	::System::Boolean JKANGCEJLNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEEBGFKMME_JKANGCEJLNC_OFFSET))(this);
	}

	static ::System::Boolean PEBCOJNGAFB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CGEEBGFKMME_PEBCOJNGAFB_OFFSET))();
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEEBGFKMME_CIMGJNBCKKP_OFFSET))(this);
	}
};
