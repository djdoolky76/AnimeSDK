#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CJLGOKHHJCM_EPHJPNNOBOO;
namespace UnityEngine::AI { class NavMeshPath; }

#define CJLGOKHHJCM_ANGKHMHMHBA_OFFSET UNITYSDK_OFFSET(0x18F63140)
#define CJLGOKHHJCM_DGKICDCLNIK_OFFSET UNITYSDK_OFFSET(0x18F63820)
#define CJLGOKHHJCM_MEFMMAAMMLO_OFFSET UNITYSDK_OFFSET(0x18F63010)
#define CJLGOKHHJCM_MLKHPDDLLLO_OFFSET UNITYSDK_OFFSET(0x18F63770)
#define CJLGOKHHJCM_PPOGFPPCDEJ_OFFSET UNITYSDK_OFFSET(0x18F633B0)

inline static constexpr unsigned int CJLGOKHHJCM_TypeDefinitionIndex = 81246;

class CJLGOKHHJCM : public ::System::Object
{
public:
	static ::UnityEngine::AI::NavMeshPath** StaticGet_APLMNDOBICD()
	{
		return (::UnityEngine::AI::NavMeshPath**)Il2CppClass::FromTypeDefinitionIndex(CJLGOKHHJCM_TypeDefinitionIndex)->GetStaticField(0x32CF0);
	}
	static ::UnityEngine::AI::NavMeshPath** StaticGet_KFALIAJDNKA()
	{
		return (::UnityEngine::AI::NavMeshPath**)Il2CppClass::FromTypeDefinitionIndex(CJLGOKHHJCM_TypeDefinitionIndex)->GetStaticField(0x32CF8);
	}
	// static const ::System::Int32 ICFAEPJNBEC = 0x5; // 0x0
	// static const ::System::Single BNNLIMAPFIM; // 0x0
	// static const ::System::Single KAALCELLGKM; // 0x0
	// static const ::System::Single DFNBKHGFHEF; // 0x0
	// static const ::System::Single CCPCJNFDHPI; // 0x0
	// static const ::System::Single ONNOBFIJIIL; // 0x0
	// static const ::System::Single MLLJBBCKLFJ; // 0x0
	// static const ::System::Single NIHAGEIAOMN; // 0x0
	// static const ::System::Single MNDOPHFKIBD; // 0x0
	// static const ::System::Single MLHFPLJJBIJ; // 0x0
	// static const ::System::Single OHHGCHLFDHE; // 0x0

	static ::System::Boolean MEFMMAAMMLO(::UnityEngine::Vector3 BHADBGJELDI, ::UnityEngine::Vector3& PNOELNBJIAF, ::System::Single& BBDMNCGNJMI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + CJLGOKHHJCM_MEFMMAAMMLO_OFFSET))(BHADBGJELDI, PNOELNBJIAF, BBDMNCGNJMI);
	}

	static ::System::Boolean ANGKHMHMHBA(::UnityEngine::Vector3& LHCBBLIBCLL)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + CJLGOKHHJCM_ANGKHMHMHBA_OFFSET))(LHCBBLIBCLL);
	}

	static ::System::Boolean PPOGFPPCDEJ(::UnityEngine::Vector3& DPMGKOELAAK, ::System::Int32 FMEJAEHMNJP)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::System::Int32))((::PBYTE)hIl2Cpp + CJLGOKHHJCM_PPOGFPPCDEJ_OFFSET))(DPMGKOELAAK, FMEJAEHMNJP);
	}

	static ::System::Single MLKHPDDLLLO(::Il2CppArray<::UnityEngine::Vector3>* KMDOKDNKIAO)
	{
		return ((::System::Single(*)(::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + CJLGOKHHJCM_MLKHPDDLLLO_OFFSET))(KMDOKDNKIAO);
	}

	static ::CJLGOKHHJCM_EPHJPNNOBOO* DGKICDCLNIK(::System::Int32 LCEPGOEFNCI, ::System::Int32 KANHHHBMFAL, ::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Vector3 BHADBGJELDI)
	{
		return ((::CJLGOKHHJCM_EPHJPNNOBOO*(*)(::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CJLGOKHHJCM_DGKICDCLNIK_OFFSET))(LCEPGOEFNCI, KANHHHBMFAL, DPMGKOELAAK, BHADBGJELDI);
	}
};
