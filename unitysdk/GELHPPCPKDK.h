#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class GELHPPCPKDK_DMBCEEOHDAL;
namespace MoleMole::Cameras { class AnimationVirtualCamera; }
namespace System { class Object; }

#define GELHPPCPKDK_BGKFIACAJOA_OFFSET UNITYSDK_OFFSET(0x1C62BA80)
#define GELHPPCPKDK_BPGMBJKINBO_OFFSET UNITYSDK_OFFSET(0x1C62B930)
#define GELHPPCPKDK_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1C62BA60)
#define GELHPPCPKDK_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1C62BA70)
#define GELHPPCPKDK_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1C62A7F0)
#define GELHPPCPKDK_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x1C62A840)
#define GELHPPCPKDK_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1C62A8C0)
#define GELHPPCPKDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C62BA50)

inline static constexpr unsigned int GELHPPCPKDK_TypeDefinitionIndex = 47703;

class GELHPPCPKDK : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	static ::GELHPPCPKDK_DMBCEEOHDAL** StaticGet_DENMMOODFFM()
	{
		return (::GELHPPCPKDK_DMBCEEOHDAL**)Il2CppClass::FromTypeDefinitionIndex(GELHPPCPKDK_TypeDefinitionIndex)->GetStaticField(0x56B20);
	}
	::MoleMole::Cameras::AnimationVirtualCamera* AMHLJGFEIEJ; // 0x10
	::System::Boolean KMICEDIIEIK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GELHPPCPKDK__CTOR_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GELHPPCPKDK_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void PrepareFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GELHPPCPKDK_PREPAREFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GELHPPCPKDK_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GELHPPCPKDK_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Single BPGMBJKINBO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GELHPPCPKDK_BPGMBJKINBO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GELHPPCPKDK_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BGKFIACAJOA(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GELHPPCPKDK_BGKFIACAJOA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
