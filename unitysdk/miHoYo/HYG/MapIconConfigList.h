#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MapIconConfig_Type.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class MapIconConfig; }

#define MIHOYO_HYG_MAPICONCONFIGLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFD970)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapIconConfigList_TypeDefinitionIndex = 15356;

	class MapIconConfigList : public ::System::Object
	{
	public:
		::miHoYo::HYG::MapIconConfig_Type type; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapIconConfig*>* configList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIGLIST__CTOR_OFFSET))(this);
		}
	};
}
