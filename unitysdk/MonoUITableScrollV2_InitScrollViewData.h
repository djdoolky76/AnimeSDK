#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MonoUITableScrollV2_InitScrollViewData_SAlignParam.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2_ScrollParams_AlignParam;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_GET_PLAYPAGESHOWANIM_OFFSET UNITYSDK_OFFSET(0x137AC7D0)
#define MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_GET_RESETITEMANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0x137AC7F0)
#define MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_SET_PLAYPAGESHOWANIM_OFFSET UNITYSDK_OFFSET(0x137AC7E0)
#define MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_SET_RESETITEMANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0x137AC800)
#define MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_WITHALIGNPARAM_OFFSET UNITYSDK_OFFSET(0x137AC740)
#define MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_WITHPAGESHOWANIM_OFFSET UNITYSDK_OFFSET(0x137AC6A0)
#define MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_WITHRESETITEMANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0x137AC6F0)
#define MONOUITABLESCROLLV2_INITSCROLLVIEWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1379ADA0)

inline static constexpr unsigned int MonoUITableScrollV2_InitScrollViewData_TypeDefinitionIndex = 41710;

class MonoUITableScrollV2_InitScrollViewData : public ::System::Object
{
public:
	::MonoUITableScrollV2_ScrollParams_AlignParam* AlignParam2; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* lineSize; // 0x18
	::MonoUITableScrollV2_InitScrollViewData_SAlignParam AlignParam; // 0x20
	::System::Int32 nonEmptyDataCount; // 0x58
	::System::Int32 ScrollToIndex; // 0x5C
	::System::Int32 SelectIndex; // 0x60
	::System::Boolean _ResetItemAnimationState_k__BackingField; // 0x64
	::System::Boolean _PlayPageShowAnim_k__BackingField; // 0x65

	::System::Void _ctor(::System::Int32 scrollToIndex, ::System::Boolean playPageShowAnim)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_INITSCROLLVIEWDATA__CTOR_OFFSET))(this, scrollToIndex, playPageShowAnim);
	}

	::MonoUITableScrollV2_InitScrollViewData* WithPageShowAnim(::System::Boolean playPageShowAnim)
	{
		return ((::MonoUITableScrollV2_InitScrollViewData*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_WITHPAGESHOWANIM_OFFSET))(this, playPageShowAnim);
	}

	::MonoUITableScrollV2_InitScrollViewData* WithResetItemAnimationState(::System::Boolean resetItemAnimationState)
	{
		return ((::MonoUITableScrollV2_InitScrollViewData*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_WITHRESETITEMANIMATIONSTATE_OFFSET))(this, resetItemAnimationState);
	}

	::MonoUITableScrollV2_InitScrollViewData* WithAlignParam(::MonoUITableScrollV2_InitScrollViewData_SAlignParam alignParam)
	{
		return ((::MonoUITableScrollV2_InitScrollViewData*(*)(::PVOID, ::MonoUITableScrollV2_InitScrollViewData_SAlignParam))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_WITHALIGNPARAM_OFFSET))(this, alignParam);
	}

	::System::Boolean get_PlayPageShowAnim()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_GET_PLAYPAGESHOWANIM_OFFSET))(this);
	}

	::System::Void set_PlayPageShowAnim(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_SET_PLAYPAGESHOWANIM_OFFSET))(this, value);
	}

	::System::Boolean get_ResetItemAnimationState()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_GET_RESETITEMANIMATIONSTATE_OFFSET))(this);
	}

	::System::Void set_ResetItemAnimationState(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_INITSCROLLVIEWDATA_SET_RESETITEMANIMATIONSTATE_OFFSET))(this, value);
	}
};
