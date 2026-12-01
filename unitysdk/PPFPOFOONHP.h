#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace NPCCrowd::Lod { class NPCCrowdPositionAgent; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPFPOFOONHP_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1661A0C0)
#define PPFPOFOONHP_LFJNLHPPBDJ_OFFSET UNITYSDK_OFFSET(0x16619EF0)
#define PPFPOFOONHP_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x16619880)
#define PPFPOFOONHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1661A030)

inline static constexpr unsigned int PPFPOFOONHP_TypeDefinitionIndex = 71767;

class PPFPOFOONHP : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NPCCrowd::Lod::NPCCrowdPositionAgent*>* MNMCDLDPGNE; // 0x10
	::System::Boolean NOLGDPJHOPA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFPOFOONHP__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + PPFPOFOONHP_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + PPFPOFOONHP_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void LFJNLHPPBDJ(::NPCCrowd::Lod::NPCCrowdPositionAgent* CCEFNGKEKIA, ::System::Boolean FPJEKMFPILK)
	{
		return ((::System::Void(*)(::PVOID, ::NPCCrowd::Lod::NPCCrowdPositionAgent*, ::System::Boolean))((::PBYTE)hIl2Cpp + PPFPOFOONHP_LFJNLHPPBDJ_OFFSET))(this, CCEFNGKEKIA, FPJEKMFPILK);
	}
};
