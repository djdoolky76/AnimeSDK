#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_PERFORMDRESSUPPARTCONFIG_PLAYERPARTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xBA0D7E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerformDressUpPartConfig_PlayerPartEntry_TypeDefinitionIndex = 9638;

	class PerformDressUpPartConfig_PlayerPartEntry : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* slots; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMDRESSUPPARTCONFIG_PLAYERPARTENTRY__CTOR_OFFSET))(this);
		}
	};
}
