#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_ACTIVEINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0x9AA1E10)
#define MIHOYO_HYG_UI_ACTIVEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA1EF0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ActiveInfo_TypeDefinitionIndex = 2241;

	class ActiveInfo : public ::System::Object
	{
	public:
		::System::Boolean normal; // 0x10
		::System::Boolean highlighted; // 0x11
		::System::Boolean pressed; // 0x12
		::System::Boolean disabled; // 0x13
		::System::Boolean select; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACTIVEINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean GetData(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACTIVEINFO_GETDATA_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
