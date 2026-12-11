#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class OpenNpcHangoutPhotoViewDialog; }

#define MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC19D0)
#define MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x9BC1F20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenNpcHangoutPhotoViewDialog___c__DisplayClass3_0_TypeDefinitionIndex = 22376;

	class OpenNpcHangoutPhotoViewDialog___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::OpenNpcHangoutPhotoViewDialog* __4__this; // 0x18
		::System::UInt32 token; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET))(this);
		}
	};
}
