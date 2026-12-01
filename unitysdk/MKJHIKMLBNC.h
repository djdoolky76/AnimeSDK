#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace Cinemachine { class CinemachineComposer; }
namespace Cinemachine { class CinemachineTransposer; }
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define MKJHIKMLBNC_AHJGMEIKIBB_OFFSET UNITYSDK_OFFSET(0x16BAE1D0)
#define MKJHIKMLBNC_AHLJCOMMAKO_OFFSET UNITYSDK_OFFSET(0x16BADE50)
#define MKJHIKMLBNC_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x16BAE700)
#define MKJHIKMLBNC_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x16BAE6F0)
#define MKJHIKMLBNC_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x16BAE300)
#define MKJHIKMLBNC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x16BAC810)
#define MKJHIKMLBNC__CTOR_OFFSET UNITYSDK_OFFSET(0x16BAE690)

inline static constexpr unsigned int MKJHIKMLBNC_TypeDefinitionIndex = 71392;

class MKJHIKMLBNC : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::Cinemachine::CinemachineVirtualCamera* IKJPCJJCPFM; // 0x10
	::Cinemachine::CinemachineComposer* DFDJJHMOJBN; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* LMKDOMNPCCL; // 0x20
	::UnityEngine::Transform* DPHOEDJJEEF; // 0x28
	::Cinemachine::CinemachineTransposer* IFPGAMCGMCI; // 0x30
	::UnityEngine::Transform* EELAMGLMIAE; // 0x38
	::System::Boolean ELICNJLHJKF; // 0x40
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 HJCKJGNFNJA; // 0x44
	::UnityEngine::Vector3 DOHFOPJKKMF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKJHIKMLBNC__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MKJHIKMLBNC_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MKJHIKMLBNC_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	static ::System::Single AHJGMEIKIBB(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Double EKAJHPBELJG)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Double))((::PBYTE)hIl2Cpp + MKJHIKMLBNC_AHJGMEIKIBB_OFFSET))(KGODOGFKCCK, EKAJHPBELJG);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MKJHIKMLBNC_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MKJHIKMLBNC_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void AHLJCOMMAKO(::Cinemachine::CinemachineComposer* DFDJJHMOJBN, ::Cinemachine::CinemachineTransposer* IFPGAMCGMCI)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineComposer*, ::Cinemachine::CinemachineTransposer*))((::PBYTE)hIl2Cpp + MKJHIKMLBNC_AHLJCOMMAKO_OFFSET))(this, DFDJJHMOJBN, IFPGAMCGMCI);
	}
};
