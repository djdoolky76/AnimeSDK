#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/SceneManagement/Scene.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole { class MonoBasePerpStage; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define LNGLHHOABKE_CENPHEJOEHE_OFFSET UNITYSDK_OFFSET(0x15DA3590)
#define LNGLHHOABKE_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x15DA4290)
#define LNGLHHOABKE_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x15DA42B0)
#define LNGLHHOABKE_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x15DA4050)
#define LNGLHHOABKE_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x15DA3C80)
#define LNGLHHOABKE_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x15DA3D00)
#define LNGLHHOABKE_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x15DA3D50)
#define LNGLHHOABKE_PHEFAJEHOOE_OFFSET UNITYSDK_OFFSET(0x15DA4060)
#define LNGLHHOABKE_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x15DA42A0)
#define LNGLHHOABKE_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x15DA3120)
#define LNGLHHOABKE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15DA3F30)
#define LNGLHHOABKE__CTOR_OFFSET UNITYSDK_OFFSET(0x15DA3EF0)

inline static constexpr unsigned int LNGLHHOABKE_TypeDefinitionIndex = 57805;

class LNGLHHOABKE : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::MonoBasePerpStage*>** StaticGet_DDJJOOEEPGL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::MonoBasePerpStage*>**)Il2CppClass::FromTypeDefinitionIndex(LNGLHHOABKE_TypeDefinitionIndex)->GetStaticField(0x54290);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::SceneManagement::Scene>** StaticGet_CDPEEPNKHIC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::SceneManagement::Scene>**)Il2CppClass::FromTypeDefinitionIndex(LNGLHHOABKE_TypeDefinitionIndex)->GetStaticField(0x54298);
	}
	::System::String* KGJFLBHOGOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGLHHOABKE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNGLHHOABKE__CCTOR_OFFSET))();
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + LNGLHHOABKE_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LNGLHHOABKE_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LNGLHHOABKE_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LNGLHHOABKE_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LNGLHHOABKE_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void CENPHEJOEHE(::System::Boolean IPHPHBNMFAM, ::System::String* BEKAKOHCCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + LNGLHHOABKE_CENPHEJOEHE_OFFSET))(this, IPHPHBNMFAM, BEKAKOHCCNL);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + LNGLHHOABKE_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LNGLHHOABKE_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LNGLHHOABKE_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::MonoBasePerpStage* PHEFAJEHOOE(::Il2CppArray<::UnityEngine::GameObject*>* GJAGAEEHKJG)
	{
		return ((::MoleMole::MonoBasePerpStage*(*)(::PVOID, ::Il2CppArray<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + LNGLHHOABKE_PHEFAJEHOOE_OFFSET))(this, GJAGAEEHKJG);
	}
};
