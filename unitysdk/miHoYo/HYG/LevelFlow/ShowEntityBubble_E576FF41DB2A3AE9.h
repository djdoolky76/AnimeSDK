#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LEVELFLOW_SHOWENTITYBUBBLE_E576FF41DB2A3AE9_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xA578D50)
#define MIHOYO_HYG_LEVELFLOW_SHOWENTITYBUBBLE_E576FF41DB2A3AE9__CTOR_OFFSET UNITYSDK_OFFSET(0xA578D40)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int ShowEntityBubble_E576FF41DB2A3AE9_TypeDefinitionIndex = 25370;

	class ShowEntityBubble_E576FF41DB2A3AE9 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SHOWENTITYBUBBLE_E576FF41DB2A3AE9__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SHOWENTITYBUBBLE_E576FF41DB2A3AE9_ABBFE588A89A454F_OFFSET))(this);
		}
	};
}
