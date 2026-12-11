#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOAnimationContent; }
namespace miHoYo::HYG::DOAnimation { class DOAnimationRootMotion; }
namespace miHoYo::HYG::DOAnimation { class TagTransition; }
namespace miHoYo::HYG::DOAnimation { class TransitionEffect; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_COPY_OFFSET UNITYSDK_OFFSET(0xC707620)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7073B0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xC707300)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_DURATION_OFFSET UNITYSDK_OFFSET(0xC707D00)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_START_OFFSET UNITYSDK_OFFSET(0xC707580)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_READVRM_OFFSET UNITYSDK_OFFSET(0xC707DB0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xC707E50)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC707B70)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC707570)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimationClipConfig_TypeDefinitionIndex = 13924;

	class DOAnimationClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::DOAnimation::TransitionEffect* inBlend; // 0x38
		::miHoYo::HYG::DOAnimation::TransitionEffect* outBlend; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::TagTransition*>* tagOutBlendList; // 0x48
		::miHoYo::HYG::DOAnimation::DOAnimationContent* content; // 0x50
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* mixerParam; // 0x58
		::miHoYo::HYG::DOAnimation::DOAnimationRootMotion* VRM; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::TagTransition*>* tagInBlendList; // 0x68
		::System::Boolean useTagOutBlend; // 0x70
		::System::Boolean useTagInBlend; // 0x71
		::System::Boolean autoMatchClothAnim; // 0x72

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single miHoYo_HYG_IDOActionBlockProvider_Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_START_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::DOAnimationClipConfig* Copy()
		{
			return ((::miHoYo::HYG::DOAnimation::DOAnimationClipConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_COPY_OFFSET))(this);
		}

		::System::Single miHoYo_HYG_IDOActionBlockProvider_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_DURATION_OFFSET))(this);
		}

		::System::Void ReadVRM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_READVRM_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIPCONFIG_VALID_OFFSET))(this);
		}
	};
}
