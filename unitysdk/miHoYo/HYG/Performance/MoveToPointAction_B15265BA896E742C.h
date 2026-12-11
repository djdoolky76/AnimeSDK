#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION_B15265BA896E742C_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xAB6D040)
#define MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION_B15265BA896E742C__CTOR_OFFSET UNITYSDK_OFFSET(0xAB6CEE0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int MoveToPointAction_B15265BA896E742C_TypeDefinitionIndex = 4301;

	class MoveToPointAction_B15265BA896E742C : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION_B15265BA896E742C__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Boolean AA5B6A0E2D23903C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION_B15265BA896E742C_ABBFE588A89A454F_OFFSET))(this, AA5B6A0E2D23903C);
		}
	};
}
