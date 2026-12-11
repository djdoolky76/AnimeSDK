#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_B4BF0739BBE83BC9_F37E390D7BF054D8_OFFSET UNITYSDK_OFFSET(0xC04FE20)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_B4BF0739BBE83BC9__CTOR_OFFSET UNITYSDK_OFFSET(0xC04C750)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngMgr_B4BF0739BBE83BC9_TypeDefinitionIndex = 11332;

	class PrefabToPngMgr_B4BF0739BBE83BC9 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* F7BC3CE5109B6B1A; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_B4BF0739BBE83BC9__CTOR_OFFSET))(this);
		}

		::System::Void F37E390D7BF054D8(::System::Boolean FCA4B99E91E47FFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_B4BF0739BBE83BC9_F37E390D7BF054D8_OFFSET))(this, FCA4B99E91E47FFB);
		}
	};
}
