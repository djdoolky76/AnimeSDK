#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DispatchType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ConfigDispatchUrl; }

#define MIHOYO_HYG_CONFIGDISPATCH__CTOR_OFFSET UNITYSDK_OFFSET(0x8E26E80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigDispatch_TypeDefinitionIndex = 21453;

	class ConfigDispatch : public ::System::Object
	{
	public:
		::miHoYo::HYG::DispatchType type; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::ConfigDispatchUrl*>* urls; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGDISPATCH__CTOR_OFFSET))(this);
		}
	};
}
