#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOAMODIFIER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDF8EA0)
#define MIHOYO_HYG_DOANIMATION_DOAMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xCDF8FF0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAModifier_TypeDefinitionIndex = 16385;

	class DOAModifier : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMODIFIER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
