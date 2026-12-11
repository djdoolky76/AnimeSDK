#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/HitProcessPolicy.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class HitEffectConfig; }
namespace miHoYo::HYG::DOAnimation { class HitboxConfig; }

#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_GET_EFFECTS_OFFSET UNITYSDK_OFFSET(0xCD94330)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_GET_HITBOX_OFFSET UNITYSDK_OFFSET(0xCD945E0)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_GET_PROCESSPOLICY_OFFSET UNITYSDK_OFFSET(0xCD94350)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_GET_TESTINITIALOVERLAP_OFFSET UNITYSDK_OFFSET(0xCD94610)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_GET_TESTSELF_OFFSET UNITYSDK_OFFSET(0xCD94380)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD94480)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_SET_EFFECTS_OFFSET UNITYSDK_OFFSET(0xCD945D0)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_SET_HITBOX_OFFSET UNITYSDK_OFFSET(0xCD94370)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_SET_PROCESSPOLICY_OFFSET UNITYSDK_OFFSET(0xCD94360)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_SET_TESTINITIALOVERLAP_OFFSET UNITYSDK_OFFSET(0xCD94340)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_SET_TESTSELF_OFFSET UNITYSDK_OFFSET(0xCD94600)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCD94390)
#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD945F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOHitEffectClipConfig_TypeDefinitionIndex = 16228;

	class DOHitEffectClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::HitEffectConfig*>* _Effects_k__BackingField; // 0x38
		::miHoYo::HYG::DOAnimation::HitboxConfig* _Hitbox_k__BackingField; // 0x40
		::System::Boolean _TestInitialOverlap_k__BackingField; // 0x48
		::System::Boolean _TestSelf_k__BackingField; // 0x49
		::miHoYo::HYG::DOAnimation::HitProcessPolicy _ProcessPolicy_k__BackingField; // 0x4A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::HitEffectConfig*>* get_Effects()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::HitEffectConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_GET_EFFECTS_OFFSET))(this);
		}

		::System::Void set_TestInitialOverlap(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_SET_TESTINITIALOVERLAP_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::DOAnimation::HitProcessPolicy get_ProcessPolicy()
		{
			return ((::miHoYo::HYG::DOAnimation::HitProcessPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_GET_PROCESSPOLICY_OFFSET))(this);
		}

		::System::Void set_ProcessPolicy(::miHoYo::HYG::DOAnimation::HitProcessPolicy E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::HitProcessPolicy))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_SET_PROCESSPOLICY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Hitbox(::miHoYo::HYG::DOAnimation::HitboxConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::HitboxConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_SET_HITBOX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_TestSelf()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_GET_TESTSELF_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Effects(::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::HitEffectConfig*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::HitEffectConfig*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_SET_EFFECTS_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::DOAnimation::HitboxConfig* get_Hitbox()
		{
			return ((::miHoYo::HYG::DOAnimation::HitboxConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_GET_HITBOX_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_TestSelf(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_SET_TESTSELF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_TestInitialOverlap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTCLIPCONFIG_GET_TESTINITIALOVERLAP_OFFSET))(this);
		}
	};
}
