#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { class Object; }

#define MIHOYO_HYG_NAVMESHMANAGER_CORNERDIRKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xB0E60D0)
#define MIHOYO_HYG_NAVMESHMANAGER_CORNERDIRKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xB0E6090)
#define MIHOYO_HYG_NAVMESHMANAGER_CORNERDIRKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB0E60B0)
#define MIHOYO_HYG_NAVMESHMANAGER_CORNERDIRKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xB0E0C50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshManager_CornerDirKey_TypeDefinitionIndex = 6252;

	struct alignas(4) NavmeshManager_CornerDirKey
	{
		::miHoYo::HYG::Tile::TVector2Int corner; // 0x10
		::System::Int32 dirIndex; // 0x18

		::System::Void _ctor(::miHoYo::HYG::Tile::TVector2Int EF8C44A015BB8844, ::System::Int32 F3482B04205383C1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CORNERDIRKEY__CTOR_OFFSET))(this, EF8C44A015BB8844, F3482B04205383C1);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::NavmeshManager_CornerDirKey EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NavmeshManager_CornerDirKey))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CORNERDIRKEY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CORNERDIRKEY_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CORNERDIRKEY_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
