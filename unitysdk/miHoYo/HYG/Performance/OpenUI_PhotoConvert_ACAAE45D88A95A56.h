#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT_ACAAE45D88A95A56_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xB88C8F0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT_ACAAE45D88A95A56__CTOR_OFFSET UNITYSDK_OFFSET(0xB88C8E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_PhotoConvert_ACAAE45D88A95A56_TypeDefinitionIndex = 9224;

	class OpenUI_PhotoConvert_ACAAE45D88A95A56 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT_ACAAE45D88A95A56__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_PHOTOCONVERT_ACAAE45D88A95A56_ABBFE588A89A454F_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
