#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_NAVMESHMANAGER_NAVMESHLINKJSONWRAPPER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0E6140)
#define MIHOYO_HYG_NAVMESHMANAGER_NAVMESHLINKJSONWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xB0DFE00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshManager_NavMeshLinkJsonWrapper_TypeDefinitionIndex = 6254;

	class NavmeshManager_NavMeshLinkJsonWrapper : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* links; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_NAVMESHLINKJSONWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_NAVMESHLINKJSONWRAPPER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
