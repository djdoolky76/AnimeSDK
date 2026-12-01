#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLDIDGJEDCC.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/DFHDFKHHPJP.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class ALJLELLLEPI;
class MonoNPCCrowdPlatModelComponent;
class SceneObjectPlatModelConfig;
namespace MoleMole { class SceneObjectStateWidget; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Renderer; }

#define AOAEMOEHDJO_DDCDHHMFPAO_OFFSET UNITYSDK_OFFSET(0x15B1D650)
#define AOAEMOEHDJO_DNFGKEJIFKL_OFFSET UNITYSDK_OFFSET(0x15B1D790)
#define AOAEMOEHDJO_FEGIJIFMGNM_OFFSET UNITYSDK_OFFSET(0x15B1D480)
#define AOAEMOEHDJO_GKGPEEJHHDB_OFFSET UNITYSDK_OFFSET(0x15B1CE00)
#define AOAEMOEHDJO_HLBICOHEEKG_OFFSET UNITYSDK_OFFSET(0x15B1D5C0)
#define AOAEMOEHDJO_IAMCJOKAOFA_OFFSET UNITYSDK_OFFSET(0x15B1CBC0)
#define AOAEMOEHDJO_JKIHBHJGKDG_OFFSET UNITYSDK_OFFSET(0x15B1CA30)
#define AOAEMOEHDJO_LCGPPDFMKDF_OFFSET UNITYSDK_OFFSET(0x15B1D170)
#define AOAEMOEHDJO_NNFKILGNJMB_OFFSET UNITYSDK_OFFSET(0x15B1D530)
#define AOAEMOEHDJO_OLFHAAKAMFP_OFFSET UNITYSDK_OFFSET(0x15B1D970)
#define AOAEMOEHDJO_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x15B1CC20)
#define AOAEMOEHDJO_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x15B1D240)
#define AOAEMOEHDJO__CTOR_OFFSET UNITYSDK_OFFSET(0x15B1C960)

inline static constexpr unsigned int AOAEMOEHDJO_TypeDefinitionIndex = 57253;

class AOAEMOEHDJO : public ::HLDIDGJEDCC
{
public:
	::System::Threading::CancellationTokenSource* LOGNENKHEHG; // 0x38
	::Il2CppArray<::MonoNPCCrowdPlatModelComponent*>* KOCJKIODFFE; // 0x40
	::Il2CppArray<::UnityEngine::MeshRenderer*>* DOKIPJDFDKC; // 0x48
	::UnityEngine::MaterialPropertyBlock* MMHMNKOPFLG; // 0x50
	::SceneObjectPlatModelConfig* HBJOMBHDEDL; // 0x58
	::System::Single MIHHJGJGKFG; // 0x60

	::System::Void _ctor(::ALJLELLLEPI* PHHDCIKMJBO, ::MoleMole::SceneObjectStateWidget* MGINIOIBEMB, ::System::Action_1<::DFHDFKHHPJP>* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::ALJLELLLEPI*, ::MoleMole::SceneObjectStateWidget*, ::System::Action_1<::DFHDFKHHPJP>*))((::PBYTE)hIl2Cpp + AOAEMOEHDJO__CTOR_OFFSET))(this, PHHDCIKMJBO, MGINIOIBEMB, FEJGHKDKIIL);
	}

	::System::Void JKIHBHJGKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_JKIHBHJGKDG_OFFSET))(this);
	}

	::System::Void IAMCJOKAOFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_IAMCJOKAOFA_OFFSET))(this);
	}

	::System::Void OnTriggerEnter(::UnityEngine::Collider* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_ONTRIGGERENTER_OFFSET))(this, GBHIOJNDKEM);
	}

	::System::Void OnTriggerExit(::UnityEngine::Collider* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_ONTRIGGEREXIT_OFFSET))(this, GBHIOJNDKEM);
	}

	::System::Void FEGIJIFMGNM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_FEGIJIFMGNM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void NNFKILGNJMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_NNFKILGNJMB_OFFSET))(this);
	}

	::System::Void HLBICOHEEKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_HLBICOHEEKG_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask DDCDHHMFPAO(::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN, ::System::Single OBPLAFCJFFD, ::System::Boolean BJGBDBGHPAE, ::System::Threading::CancellationToken PJDJEOFHLGM, ::System::Action* HIBDKKAFCIB)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::Il2CppArray<::UnityEngine::Renderer*>*, ::System::Single, ::System::Boolean, ::System::Threading::CancellationToken, ::System::Action*))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_DDCDHHMFPAO_OFFSET))(this, GGDALJNCDKN, OBPLAFCJFFD, BJGBDBGHPAE, PJDJEOFHLGM, HIBDKKAFCIB);
	}

	::System::Void LCGPPDFMKDF(::System::Boolean BJGBDBGHPAE, ::System::Threading::CancellationToken PJDJEOFHLGM, ::System::Action* HIBDKKAFCIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Threading::CancellationToken, ::System::Action*))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_LCGPPDFMKDF_OFFSET))(this, BJGBDBGHPAE, PJDJEOFHLGM, HIBDKKAFCIB);
	}

	::System::Void GKGPEEJHHDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_GKGPEEJHHDB_OFFSET))(this);
	}

	::System::Void DNFGKEJIFKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_DNFGKEJIFKL_OFFSET))(this);
	}

	::System::Void OLFHAAKAMFP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_OLFHAAKAMFP_OFFSET))(this, JIFKLPMPILA);
	}
};
