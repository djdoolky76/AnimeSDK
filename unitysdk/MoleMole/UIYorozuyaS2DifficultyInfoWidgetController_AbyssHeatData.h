#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEFJFBFAIHH;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MOLEMOLE_UIYOROZUYAS2DIFFICULTYINFOWIDGETCONTROLLER_ABYSSHEATDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x176EE050)

namespace MoleMole
{
	inline static constexpr unsigned int UIYorozuyaS2DifficultyInfoWidgetController_AbyssHeatData_TypeDefinitionIndex = 77668;

	class UIYorozuyaS2DifficultyInfoWidgetController_AbyssHeatData : public ::System::Object
	{
	public:
		::System::Action_3<::System::Int32, ::System::Boolean, ::System::Int32>* OnHeatSelectAction; // 0x10
		::GEFJFBFAIHH* config; // 0x18
		::System::Int32 abyssPoint; // 0x20
		::System::Int32 questId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYAS2DIFFICULTYINFOWIDGETCONTROLLER_ABYSSHEATDATA__CTOR_OFFSET))(this);
		}
	};
}
