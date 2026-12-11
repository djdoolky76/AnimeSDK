#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOAnimationContent; }
namespace miHoYo::HYG::DOAnimation { class TagTransition; }
namespace miHoYo::HYG::DOAnimation { class TransitionEffect; }

#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_COPY_OFFSET UNITYSDK_OFFSET(0xCF6D750)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF6DF40)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xCF6E0D0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_DURATION_OFFSET UNITYSDK_OFFSET(0xCF6D6A0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_START_OFFSET UNITYSDK_OFFSET(0xCF6E220)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xCF6E180)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCF6DDE0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF6D690)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOFaceRigClipConfig_TypeDefinitionIndex = 16951;

	class DOFaceRigClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::TagTransition*>* tagOutBlendList; // 0x38
		::miHoYo::HYG::DOAnimation::DOAnimationContent* content; // 0x40
		::miHoYo::HYG::DOAnimation::TransitionEffect* outBlend; // 0x48
		::miHoYo::HYG::DOAnimation::TransitionEffect* inBlend; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::TagTransition*>* tagInBlendList; // 0x58
		::System::Boolean useTagInBlend; // 0x60
		::System::Boolean enableCustomDefaultExpressionFilter; // 0x61
		::System::Boolean useTagOutBlend; // 0x62

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single miHoYo_HYG_IDOActionBlockProvider_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_DURATION_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::DOFaceRigClipConfig* Copy()
		{
			return ((::miHoYo::HYG::DOAnimation::DOFaceRigClipConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_COPY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_VALID_OFFSET))(this);
		}

		::System::Single miHoYo_HYG_IDOActionBlockProvider_Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_START_OFFSET))(this);
		}
	};
}
