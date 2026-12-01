#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGJNLJNGNCH.h"
#include "unitysdk/NBGHKMLDPDH.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/TransformSceneHandle.h"
#include "unitysdk/UnityEngine/Animations/TransformStreamHandle.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class LookAtIKConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define JDDAMLIIEGH_AHJCEHPAKBE_OFFSET UNITYSDK_OFFSET(0x1562DBA0)
#define JDDAMLIIEGH_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1562DE00)
#define JDDAMLIIEGH_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1562DDA0)
#define JDDAMLIIEGH_KGMEDIAKLHH_OFFSET UNITYSDK_OFFSET(0x1562DDB0)
#define JDDAMLIIEGH_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1562D350)
#define JDDAMLIIEGH_PJNPHDJFJMM_OFFSET UNITYSDK_OFFSET(0x1562D850)
#define JDDAMLIIEGH_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1562C550)
#define JDDAMLIIEGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1562DB90)

inline static constexpr unsigned int JDDAMLIIEGH_TypeDefinitionIndex = 81405;

class JDDAMLIIEGH : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>* AKIDDHHOKOH; // 0x10
	::System::Action_1<::System::Single>* AMNBBCMDECI; // 0x18
	::Il2CppArray<::System::String*>* LGMIOHOBHJF; // 0x20
	::UnityEngine::Transform* KDGLIEKCDJB; // 0x28
	::Il2CppArray<::System::String*>* PNJEHLCLILI; // 0x30
	::MoleMole::Timeline::LookAtIKConfig* LPDKOBGNIFK; // 0x38
	::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM; // 0x40
	::Il2CppArray<::UnityEngine::Transform*>* GECGPNAFNNA; // 0x48
	::UnityEngine::AnimationClip* DDPDJJCHECH; // 0x50
	::Unity::Collections::NativeArray_1<::System::Single> MDBGIAMOJIG; // 0x58
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Quaternion> BOMGLOGPMOO; // 0x68
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::HGJNLJNGNCH> KIONBKCLCFN; // 0x78
	::System::Byte _padding2[0x8];
	::System::Boolean AHNIOMDMKBH; // 0x88
	::System::Byte _padding3[0x7];
	::Unity::Collections::NativeArray_1<::NBGHKMLDPDH> ENPNLJMMIPK; // 0x90
	::System::Byte _padding4[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Quaternion> BHKOEPJKAJD; // 0xA0
	::System::Byte _padding5[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> EANHBHBIFJF; // 0xB0
	::System::Byte _padding6[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Animations::TransformStreamHandle> ODAMHBJALLA; // 0xC0
	::System::Byte _padding7[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> FKNAAIJDAIN; // 0xD0
	::System::Byte _padding8[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> OIONOLHAAJF; // 0xE0
	::System::Byte _padding9[0x8];
	::Unity::Collections::NativeArray_1<::System::Boolean> IOAOECKLLNK; // 0xF0
	::System::Byte _padding10[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> PMJEBONNEMG; // 0x100
	::System::Byte _padding11[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Quaternion> GHKCAPEFLAJ; // 0x110
	::System::Byte _padding12[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Animations::TransformStreamHandle> DIEODEFJEIA; // 0x120
	::System::Byte _padding13[0x8];
	::UnityEngine::Animations::AnimationScriptPlayable LAMGCDLKLFH; // 0x130
	::Unity::Collections::NativeArray_1<::UnityEngine::Animations::TransformSceneHandle> GENNBPDCAGM; // 0x140
	::System::Byte _padding14[0x8];
	::Unity::Collections::NativeArray_1<::System::Boolean> KHHANHECDFI; // 0x150
	::System::Byte _padding15[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> LNLANKMAGKJ; // 0x160
	::System::Byte _padding16[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Animations::TransformSceneHandle> PIDBPGBHIIK; // 0x170

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDAMLIIEGH__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JDDAMLIIEGH_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JDDAMLIIEGH_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void AHJCEHPAKBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDAMLIIEGH_AHJCEHPAKBE_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JDDAMLIIEGH_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KGMEDIAKLHH(::UnityEngine::Playables::PlayableDirector* LKEMMCHJFOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + JDDAMLIIEGH_KGMEDIAKLHH_OFFSET))(this, LKEMMCHJFOL);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JDDAMLIIEGH_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void PJNPHDJFJMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDAMLIIEGH_PJNPHDJFJMM_OFFSET))(this);
	}
};
