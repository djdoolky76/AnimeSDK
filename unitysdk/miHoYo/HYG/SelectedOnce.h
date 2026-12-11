#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SELECTEDONCE_CANBESELECTED_OFFSET UNITYSDK_OFFSET(0xA4BB7C0)
#define MIHOYO_HYG_SELECTEDONCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4BB720)
#define MIHOYO_HYG_SELECTEDONCE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4BB710)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SelectedOnce_TypeDefinitionIndex = 25083;

	class SelectedOnce : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTEDONCE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTEDONCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CanBeSelected(::System::UInt64 FB014065E55472C3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTEDONCE_CANBESELECTED_OFFSET))(this, FB014065E55472C3);
		}
	};
}
