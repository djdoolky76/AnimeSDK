#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_GET_AUTOFORLOOP_OFFSET UNITYSDK_OFFSET(0x137B5F80)
#define NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_GET_FIXDELTA_OFFSET UNITYSDK_OFFSET(0x137B5F40)
#define NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_GET_USESCRIPTCONTENTSIZEREPLACELAYOUT_OFFSET UNITYSDK_OFFSET(0x137B5F60)
#define NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_SET_AUTOFORLOOP_OFFSET UNITYSDK_OFFSET(0x137B5F90)
#define NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_SET_FIXDELTA_OFFSET UNITYSDK_OFFSET(0x137B5F50)
#define NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_SET_USESCRIPTCONTENTSIZEREPLACELAYOUT_OFFSET UNITYSDK_OFFSET(0x137B5F70)
#define NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x137B5FA0)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int SettingService_TypeDefinitionIndex = 94528;

	class SettingService : public ::System::Object
	{
	public:
		::System::Boolean _UseScriptContentSizeReplaceLayout_k__BackingField; // 0x10
		::System::Boolean ReplaceOptimize; // 0x11
		::System::Boolean DisableDrag; // 0x12
		::System::Boolean _AutoForLoop_k__BackingField; // 0x13
		::System::Single _FixDelta_k__BackingField; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE__CTOR_OFFSET))(this);
		}

		::System::Single get_FixDelta()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_GET_FIXDELTA_OFFSET))(this);
		}

		::System::Void set_FixDelta(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_SET_FIXDELTA_OFFSET))(this, value);
		}

		::System::Boolean get_UseScriptContentSizeReplaceLayout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_GET_USESCRIPTCONTENTSIZEREPLACELAYOUT_OFFSET))(this);
		}

		::System::Void set_UseScriptContentSizeReplaceLayout(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_SET_USESCRIPTCONTENTSIZEREPLACELAYOUT_OFFSET))(this, value);
		}

		::System::Boolean get_AutoForLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_GET_AUTOFORLOOP_OFFSET))(this);
		}

		::System::Void set_AutoForLoop(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SETTINGSERVICE_SET_AUTOFORLOOP_OFFSET))(this, value);
		}
	};
}
