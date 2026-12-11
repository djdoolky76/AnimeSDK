#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_GRAPHICALDATABASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCA41D0)
#define MIHOYO_HYG_TUTORIAL_GRAPHICALDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA41C0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int GraphicalDataBase_TypeDefinitionIndex = 10403;

	class GraphicalDataBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_GRAPHICALDATABASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_GRAPHICALDATABASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
