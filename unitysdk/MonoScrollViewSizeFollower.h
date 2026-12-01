#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

class MonoUITableScrollV2;
namespace UnityEngine { class RectTransform; }

#define MONOSCROLLVIEWSIZEFOLLOWER_AWAKE_OFFSET UNITYSDK_OFFSET(0x14E78340)
#define MONOSCROLLVIEWSIZEFOLLOWER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14E78D40)
#define MONOSCROLLVIEWSIZEFOLLOWER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14E78600)
#define MONOSCROLLVIEWSIZEFOLLOWER_REFRESH_OFFSET UNITYSDK_OFFSET(0x14E783B0)
#define MONOSCROLLVIEWSIZEFOLLOWER_SYNCHRONIZESIZE_OFFSET UNITYSDK_OFFSET(0x14E78670)
#define MONOSCROLLVIEWSIZEFOLLOWER_UNSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x14E78DC0)
#define MONOSCROLLVIEWSIZEFOLLOWER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E78FB0)
#define MONOSCROLLVIEWSIZEFOLLOWER___BASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x14E79000)
#define MONOSCROLLVIEWSIZEFOLLOWER___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14E79090)
#define MONOSCROLLVIEWSIZEFOLLOWER___BASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14E79120)

inline static constexpr unsigned int MonoScrollViewSizeFollower_TypeDefinitionIndex = 87799;

class MonoScrollViewSizeFollower : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	::MonoUITableScrollV2* ScrollView; // 0x18
	::System::Boolean FollowWidth; // 0x20
	::System::Boolean FollowHeight; // 0x21
	::System::Boolean AllowExceedScrollViewWidth; // 0x22
	::System::Boolean AllowExceedScrollViewHeight; // 0x23
	::System::Byte _padding0[0x4];
	::UnityEngine::RectTransform* _target; // 0x28
	::MonoUITableScrollV2* _subscribedScrollView; // 0x30
	::System::Boolean _isSynchronizing; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCROLLVIEWSIZEFOLLOWER__CTOR_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCROLLVIEWSIZEFOLLOWER_AWAKE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCROLLVIEWSIZEFOLLOWER_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCROLLVIEWSIZEFOLLOWER_ONDESTROY_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCROLLVIEWSIZEFOLLOWER_REFRESH_OFFSET))(this);
	}

	::System::Void Unsubscribe()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCROLLVIEWSIZEFOLLOWER_UNSUBSCRIBE_OFFSET))(this);
	}

	::System::Void SynchronizeSize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCROLLVIEWSIZEFOLLOWER_SYNCHRONIZESIZE_OFFSET))(this);
	}

	::System::Void __base_Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCROLLVIEWSIZEFOLLOWER___BASE_AWAKE_OFFSET))(this);
	}

	::System::Void __base_OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCROLLVIEWSIZEFOLLOWER___BASE_ONDESTROY_OFFSET))(this);
	}

	::System::Void __base_OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOSCROLLVIEWSIZEFOLLOWER___BASE_ONENABLE_OFFSET))(this);
	}
};
