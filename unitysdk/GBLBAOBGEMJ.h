#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/SceneManagement/LoadSceneMode.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/SceneManagement/Scene.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class LODGroup; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define GBLBAOBGEMJ_CGLAKDOPKEN_OFFSET UNITYSDK_OFFSET(0x138891B0)
#define GBLBAOBGEMJ_CPFBOFGPPNO_OFFSET UNITYSDK_OFFSET(0x13889790)
#define GBLBAOBGEMJ_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x13889780)
#define GBLBAOBGEMJ_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x13889760)
#define GBLBAOBGEMJ_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x13888C10)
#define GBLBAOBGEMJ_KGMEDIAKLHH_OFFSET UNITYSDK_OFFSET(0x138897F0)
#define GBLBAOBGEMJ_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x13889530)
#define GBLBAOBGEMJ_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x13889590)
#define GBLBAOBGEMJ_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x13889770)
#define GBLBAOBGEMJ_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x13888560)
#define GBLBAOBGEMJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x138896C0)
#define GBLBAOBGEMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x138895F0)

inline static constexpr unsigned int GBLBAOBGEMJ_TypeDefinitionIndex = 63739;

class GBLBAOBGEMJ : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::LODGroup*, ::System::Int32>** StaticGet_IDJCAPMDHFI()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::LODGroup*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GBLBAOBGEMJ_TypeDefinitionIndex)->GetStaticField(0x3A720);
	}
	::UnityEngine::Playables::PlayableDirector* ENLDMMFJOED; // 0x10
	::System::Collections::Generic::HashSet_1<::UnityEngine::LODGroup*>* FNAOEACFICB; // 0x18
	::System::Boolean JOKAMPAPEIF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLBAOBGEMJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBLBAOBGEMJ__CCTOR_OFFSET))();
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GBLBAOBGEMJ_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GBLBAOBGEMJ_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GBLBAOBGEMJ_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLBAOBGEMJ_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GBLBAOBGEMJ_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GBLBAOBGEMJ_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GBLBAOBGEMJ_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void CPFBOFGPPNO(::UnityEngine::SceneManagement::Scene FILFPALLIKL, ::UnityEngine::SceneManagement::LoadSceneMode NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode))((::PBYTE)hIl2Cpp + GBLBAOBGEMJ_CPFBOFGPPNO_OFFSET))(this, FILFPALLIKL, NKEKHKDPNKD);
	}

	::System::Void KGMEDIAKLHH(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + GBLBAOBGEMJ_KGMEDIAKLHH_OFFSET))(this, HDOJKFHBFPM);
	}

	::System::Void CGLAKDOPKEN(::UnityEngine::SceneManagement::Scene FILFPALLIKL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::SceneManagement::Scene))((::PBYTE)hIl2Cpp + GBLBAOBGEMJ_CGLAKDOPKEN_OFFSET))(this, FILFPALLIKL);
	}
};
