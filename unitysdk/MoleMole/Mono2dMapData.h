#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMAAANKHHHI.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONO2DMAPDATA_GETICONSCALE_OFFSET UNITYSDK_OFFSET(0x131A10C0)
#define MOLEMOLE_MONO2DMAPDATA_GETPOS_OFFSET UNITYSDK_OFFSET(0x131A0DC0)
#define MOLEMOLE_MONO2DMAPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x131A13D0)

namespace MoleMole
{
	inline static constexpr unsigned int Mono2dMapData_TypeDefinitionIndex = 91501;

	class Mono2dMapData : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* IconInfoGroups; // 0x18
		::System::Single FirstFloorViewOffsetRate; // 0x20
		::System::Single SecondFloorViewOffsetRate; // 0x24
		::System::Single ThirdFloorViewOffsetRate; // 0x28
		::System::Single FirstFloorViewOffsetMax; // 0x2C
		::System::Single SecondFloorViewOffsetMax; // 0x30
		::System::Single ThirdFloorViewOffsetMax; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetPos(::KMAAANKHHHI EDLHIBBHHIK, ::System::Int32 NPEBDKCKMOI)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::KMAAANKHHHI, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_GETPOS_OFFSET))(this, EDLHIBBHHIK, NPEBDKCKMOI);
		}

		::System::Single GetIconScale(::KMAAANKHHHI EDLHIBBHHIK, ::System::Int32 NPEBDKCKMOI)
		{
			return ((::System::Single(*)(::PVOID, ::KMAAANKHHHI, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_GETICONSCALE_OFFSET))(this, EDLHIBBHHIK, NPEBDKCKMOI);
		}
	};
}
