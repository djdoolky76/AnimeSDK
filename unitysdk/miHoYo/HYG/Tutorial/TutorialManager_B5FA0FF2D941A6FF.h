#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StoreNewbieGuideRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER_B5FA0FF2D941A6FF_A92ED17FEE8E7414_OFFSET UNITYSDK_OFFSET(0x8DA5350)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER_B5FA0FF2D941A6FF__CTOR_OFFSET UNITYSDK_OFFSET(0x8D9DAF0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialManager_B5FA0FF2D941A6FF_TypeDefinitionIndex = 21265;

	class TutorialManager_B5FA0FF2D941A6FF : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::StoreNewbieGuideRsp*>* B3D271288425E9AB; // 0x10
		::System::UInt64 F91819856C862CCF; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER_B5FA0FF2D941A6FF__CTOR_OFFSET))(this);
		}

		::System::Void A92ED17FEE8E7414(::Proto::StoreNewbieGuideRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewbieGuideRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMANAGER_B5FA0FF2D941A6FF_A92ED17FEE8E7414_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
