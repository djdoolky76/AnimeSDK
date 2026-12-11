#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoNodeDataBase.h"

class DisplayRewardItemBase;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TrackingData; }

#define DEFAULTMEMONODEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0x9FE7550)
#define DEFAULTMEMONODEDATA_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x9FE73E0)
#define DEFAULTMEMONODEDATA_GET_FREEZEBRIEFTITLE_OFFSET UNITYSDK_OFFSET(0x9FE74D0)
#define DEFAULTMEMONODEDATA_GET_FREEZEDETAILTITLE_OFFSET UNITYSDK_OFFSET(0x9FE7400)
#define DEFAULTMEMONODEDATA_GET_SPECIALBACKTIPS_OFFSET UNITYSDK_OFFSET(0x9FE7580)
#define DEFAULTMEMONODEDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x9FE74A0)
#define DEFAULTMEMONODEDATA_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x9FE7490)
#define DEFAULTMEMONODEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE7480)

inline static constexpr unsigned int DefaultMemoNodeData_TypeDefinitionIndex = 23612;

class DefaultMemoNodeData : public ::MemoNodeDataBase
{
public:
	::System::Collections::Generic::List_1<::DisplayRewardItemBase*>* displayRewardItems; // 0x38
	::System::Func_1<::System::UInt64>* _endTimeFunc; // 0x40
	::System::Func_1<::System::String*>* _freezeDetailTitleFunc; // 0x48
	::System::Func_1<::System::String*>* _titleFunc; // 0x50
	::System::Func_1<::System::String*>* _specialBackTipsFunc; // 0x58
	::System::Func_1<::System::String*>* _freezeBriefTitleFunc; // 0x60
	::miHoYo::HYG::TrackingData* trackingData; // 0x68
	::System::Func_1<::System::String*>* _descFunc; // 0x70
	::System::Int32 rewardId; // 0x78
	::System::Boolean isFavor; // 0x7C
	::System::Boolean isShowAwardTipsBubble; // 0x7D
	::System::Byte _padding0[0x2];
	::System::UInt32 lucaBottleNum; // 0x80
	::System::Byte _padding1[0x4];
	::System::UInt64 _endTime; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFAULTMEMONODEDATA__CTOR_OFFSET))(this);
	}

	::System::UInt64 get_endTime()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFAULTMEMONODEDATA_GET_ENDTIME_OFFSET))(this);
	}

	::System::String* get_freezeDetailTitle()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFAULTMEMONODEDATA_GET_FREEZEDETAILTITLE_OFFSET))(this);
	}

	::System::Void set_endTime(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + DEFAULTMEMONODEDATA_SET_ENDTIME_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* get_title()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFAULTMEMONODEDATA_GET_TITLE_OFFSET))(this);
	}

	::System::String* get_freezeBriefTitle()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFAULTMEMONODEDATA_GET_FREEZEBRIEFTITLE_OFFSET))(this);
	}

	::System::String* get_desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFAULTMEMONODEDATA_GET_DESC_OFFSET))(this);
	}

	::System::String* get_specialBackTips()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFAULTMEMONODEDATA_GET_SPECIALBACKTIPS_OFFSET))(this);
	}
};
