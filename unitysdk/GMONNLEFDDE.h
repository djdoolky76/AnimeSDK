#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace MoleMole::Timeline { class ExtensionManagerTrack; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class TimelineAsset; }

#define GMONNLEFDDE_ADLOCCPFOFM_1_OFFSET UNITYSDK_OFFSET(0x13A21530)
#define GMONNLEFDDE_ADLOCCPFOFM_2_OFFSET UNITYSDK_OFFSET(0x13A21700)
#define GMONNLEFDDE_ADLOCCPFOFM_OFFSET UNITYSDK_OFFSET(0x13A20AD0)
#define GMONNLEFDDE_AIKJPAEIEDK_1_OFFSET UNITYSDK_OFFSET(0x13A21190)
#define GMONNLEFDDE_AIKJPAEIEDK_OFFSET UNITYSDK_OFFSET(0x13A20DE0)
#define GMONNLEFDDE_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x13A21A20)
#define GMONNLEFDDE_CBNGLBGHDIM_OFFSET UNITYSDK_OFFSET(0x13A20FE0)
#define GMONNLEFDDE_CEPNFAJJDBJ_OFFSET UNITYSDK_OFFSET(0x13A215A0)
#define GMONNLEFDDE_CNKDDJEADML_OFFSET UNITYSDK_OFFSET(0x13A20F90)
#define GMONNLEFDDE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13A209E0)
#define GMONNLEFDDE_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x13A21890)
#define GMONNLEFDDE_GBOMIAPIFON_OFFSET UNITYSDK_OFFSET(0x13A20C60)
#define GMONNLEFDDE_HHHKOADINFI_OFFSET UNITYSDK_OFFSET(0x13A20B80)
#define GMONNLEFDDE_HMKKEOGAAJG_1_OFFSET UNITYSDK_OFFSET(0x13A21320)
#define GMONNLEFDDE_HMKKEOGAAJG_OFFSET UNITYSDK_OFFSET(0x13A215F0)
#define GMONNLEFDDE_ONCREATE_OFFSET UNITYSDK_OFFSET(0x13A209A0)
#define GMONNLEFDDE__CTOR_OFFSET UNITYSDK_OFFSET(0x13A20A50)

inline static constexpr unsigned int GMONNLEFDDE_TypeDefinitionIndex = 66601;

class GMONNLEFDDE
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Playables::PlayableGraph>* NLKHCPMCOOD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMONNLEFDDE__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMONNLEFDDE_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMONNLEFDDE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean ADLOCCPFOFM(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + GMONNLEFDDE_ADLOCCPFOFM_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Void AIKJPAEIEDK(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + GMONNLEFDDE_AIKJPAEIEDK_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Void CNKDDJEADML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMONNLEFDDE_CNKDDJEADML_OFFSET))(this);
	}

	::System::Void AIKJPAEIEDK_1(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + GMONNLEFDDE_AIKJPAEIEDK_1_OFFSET))(this, HDOJKFHBFPM);
	}

	::System::Void CBNGLBGHDIM(::System::Boolean KBCEGGCLPDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMONNLEFDDE_CBNGLBGHDIM_OFFSET))(this, KBCEGGCLPDG);
	}

	::System::Boolean GBOMIAPIFON(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + GMONNLEFDDE_GBOMIAPIFON_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Boolean ADLOCCPFOFM_1(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Timeline::TimelineAsset* EOEKFHPALJG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Timeline::TimelineAsset*))((::PBYTE)hIl2Cpp + GMONNLEFDDE_ADLOCCPFOFM_1_OFFSET))(this, EEMMJIIDEIO, EOEKFHPALJG);
	}

	::System::Void CEPNFAJJDBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMONNLEFDDE_CEPNFAJJDBJ_OFFSET))(this);
	}

	static ::System::Void HMKKEOGAAJG(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Boolean KBCEGGCLPDG)
	{
		return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph, ::System::Boolean))((::PBYTE)hIl2Cpp + GMONNLEFDDE_HMKKEOGAAJG_OFFSET))(EEMMJIIDEIO, KBCEGGCLPDG);
	}

	::System::Boolean ADLOCCPFOFM_2(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + GMONNLEFDDE_ADLOCCPFOFM_2_OFFSET))(this, HDOJKFHBFPM);
	}

	::System::Void FCAKOEMNKAL(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + GMONNLEFDDE_FCAKOEMNKAL_OFFSET))(this, HDOJKFHBFPM);
	}

	static ::System::Void HMKKEOGAAJG_1(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Boolean KBCEGGCLPDG, ::System::Collections::Generic::List_1<::MoleMole::Timeline::ExtensionManagerTrack*>* INHGGLNDFGD)
	{
		return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph, ::System::Boolean, ::System::Collections::Generic::List_1<::MoleMole::Timeline::ExtensionManagerTrack*>*))((::PBYTE)hIl2Cpp + GMONNLEFDDE_HMKKEOGAAJG_1_OFFSET))(EEMMJIIDEIO, KBCEGGCLPDG, INHGGLNDFGD);
	}

	::System::Void HHHKOADINFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMONNLEFDDE_HHHKOADINFI_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + GMONNLEFDDE_BHKNLJBKEEP_OFFSET))(this, HDOJKFHBFPM);
	}
};
