#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCOMJPIIHKM;

#define MOLEMOLE_UIRABENEMYROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1898C360)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABEnemyRowWidgetController_Data_TypeDefinitionIndex = 72271;

	class UIRABEnemyRowWidgetController_Data : public ::System::Object
	{
	public:
		::GCOMJPIIHKM* bindData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABENEMYROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
