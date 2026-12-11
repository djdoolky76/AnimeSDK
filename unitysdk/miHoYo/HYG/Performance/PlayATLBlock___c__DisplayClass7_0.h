#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class PlayATLBlock; }

#define MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC71B3E0)
#define MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK___C__DISPLAYCLASS7_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC71B5F0)
#define MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK___C__DISPLAYCLASS7_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xC71B7C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PlayATLBlock___c__DisplayClass7_0_TypeDefinitionIndex = 13955;

	class PlayATLBlock___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PlayATLBlock* __4__this; // 0x10
		::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* __9__1; // 0x18
		::System::Action_1<::System::Int32>* callback; // 0x20
		::System::UInt64 atlGuid; // 0x28
		::miHoYo::HYG::Entities::Entity actor; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK___C__DISPLAYCLASS7_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK___C__DISPLAYCLASS7_0__INVOKE_B__1_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
