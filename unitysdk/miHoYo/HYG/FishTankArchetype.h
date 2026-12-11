#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FISHTANKARCHETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xCB6DE10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankArchetype_TypeDefinitionIndex = 15495;

	class FishTankArchetype : public ::System::Object
	{
	public:
		::System::String* archetypeId; // 0x10
		::System::String* sizeClass; // 0x18
		::System::String* behaviorProfileId; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* configIds; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKARCHETYPE__CTOR_OFFSET))(this);
		}
	};
}
