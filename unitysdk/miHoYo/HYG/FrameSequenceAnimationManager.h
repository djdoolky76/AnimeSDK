#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG { class FrameSequenceAnimation; }
namespace miHoYo::HYG { class FrameSequenceAnimationManager_ChannelInfo; }

#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_ADDORUPDATECHANNEL_OFFSET UNITYSDK_OFFSET(0xC026F10)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xC0264B0)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_GETCURRENTCHANNEL_OFFSET UNITYSDK_OFFSET(0xC026B00)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_HASCHANNEL_OFFSET UNITYSDK_OFFSET(0xC026BA0)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_ONENDANIMATIONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xC026890)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_REMOVECHANNEL_OFFSET UNITYSDK_OFFSET(0xC027200)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_STOPCURRENTANIMATION_OFFSET UNITYSDK_OFFSET(0xC026D10)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_SWITCHTOCHANNEL_OFFSET UNITYSDK_OFFSET(0xC026640)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC026E50)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER__ONENDANIMATIONCOMPLETE_B__10_0_OFFSET UNITYSDK_OFFSET(0xC026620)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER__ONENDANIMATIONCOMPLETE_B__10_1_OFFSET UNITYSDK_OFFSET(0xC026AC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FrameSequenceAnimationManager_TypeDefinitionIndex = 11328;

	class FrameSequenceAnimationManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::FrameSequenceAnimation* frameSequenceAnimation; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* channelInfos; // 0x28
		::System::UInt32 currentChannel; // 0x30
		::System::Boolean isSwitching; // 0x34
		::System::Byte _padding0[0x3];
		::System::UInt32 targetChannel; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_AWAKE_OFFSET))(this);
		}

		::System::Boolean _OnEndAnimationComplete_b__10_0(::miHoYo::HYG::FrameSequenceAnimationManager_ChannelInfo* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FrameSequenceAnimationManager_ChannelInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER__ONENDANIMATIONCOMPLETE_B__10_0_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Void SwitchToChannel(::System::UInt32 F9028A91FB2452D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_SWITCHTOCHANNEL_OFFSET))(this, F9028A91FB2452D1);
		}

		::System::Void _OnEndAnimationComplete_b__10_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER__ONENDANIMATIONCOMPLETE_B__10_1_OFFSET))(this);
		}

		::System::UInt32 GetCurrentChannel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_GETCURRENTCHANNEL_OFFSET))(this);
		}

		::System::Boolean HasChannel(::System::UInt32 F9028A91FB2452D1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_HASCHANNEL_OFFSET))(this, F9028A91FB2452D1);
		}

		::System::Void StopCurrentAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_STOPCURRENTANIMATION_OFFSET))(this);
		}

		::System::Void OnEndAnimationComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_ONENDANIMATIONCOMPLETE_OFFSET))(this);
		}

		::System::Void AddOrUpdateChannel(::System::UInt32 F9028A91FB2452D1, ::UnityEngine::Texture2D* B8D498C47B287F78, ::System::Int32 B5C46C0D96B38A6D, ::System::Int32 A1E3BE71086D4685, ::System::Int32 E9341F851CB3100F, ::System::Int32 FBC22A0CAD27BD92, ::System::Int32 F931AA0191DE1E6F, ::System::Single E59613E4C829A3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_ADDORUPDATECHANNEL_OFFSET))(this, F9028A91FB2452D1, B8D498C47B287F78, B5C46C0D96B38A6D, A1E3BE71086D4685, E9341F851CB3100F, FBC22A0CAD27BD92, F931AA0191DE1E6F, E59613E4C829A3B0);
		}

		::System::Void RemoveChannel(::System::UInt32 F9028A91FB2452D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATIONMANAGER_REMOVECHANNEL_OFFSET))(this, F9028A91FB2452D1);
		}
	};
}
