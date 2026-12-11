#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_HLOD_TILESOURCEMAP_COMPLETEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xD220A20)
#define MIHOYO_HYG_HLOD_TILESOURCEMAP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD2206A0)
#define MIHOYO_HYG_HLOD_TILESOURCEMAP_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD2208A0)
#define MIHOYO_HYG_HLOD_TILESOURCEMAP_REGISTERACTIVEMAPS_OFFSET UNITYSDK_OFFSET(0xD2204C0)
#define MIHOYO_HYG_HLOD_TILESOURCEMAP_REGISTERMEMBERS_OFFSET UNITYSDK_OFFSET(0xD220290)
#define MIHOYO_HYG_HLOD_TILESOURCEMAP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD2209D0)
#define MIHOYO_HYG_HLOD_TILESOURCEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xD220270)

namespace miHoYo::HYG::HLOD
{
	inline static constexpr unsigned int TileSourceMap_TypeDefinitionIndex = 17681;

	class TileSourceMap : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::HLOD::TileSourceMap*>** StaticGet_ActiveMaps()
		{
			return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::HLOD::TileSourceMap*>**)Il2CppClass::FromTypeDefinitionIndex(TileSourceMap_TypeDefinitionIndex)->GetStaticField(0x10820, 2);
		}
		::Il2CppArray<::System::Object*>* entries; // 0x20
		::UnityEngine::Vector3 _worldOffset; // 0x28
		::System::Boolean _isPlacementReady; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_TILESOURCEMAP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_TILESOURCEMAP__CCTOR_OFFSET))();
		}

		::System::Void RegisterMembers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_TILESOURCEMAP_REGISTERMEMBERS_OFFSET))(this);
		}

		static ::System::Void RegisterActiveMaps()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_TILESOURCEMAP_REGISTERACTIVEMAPS_OFFSET))();
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_TILESOURCEMAP_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_TILESOURCEMAP_ONENABLE_OFFSET))(this);
		}

		::System::Void CompletePlacement(::UnityEngine::Vector3 F0BF5E96C167E236)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_TILESOURCEMAP_COMPLETEPLACEMENT_OFFSET))(this, F0BF5E96C167E236);
		}
	};
}
