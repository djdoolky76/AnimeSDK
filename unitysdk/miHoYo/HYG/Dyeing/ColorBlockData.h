#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/miHoYo/HYG/Dyeing/AssetType.h"
#include "unitysdk/miHoYo/HYG/Dyeing/ColorBlockType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_DYEING_COLORBLOCKDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB94E740)
#define MIHOYO_HYG_DYEING_COLORBLOCKDATA_SHOULDREPLACEMATERIAL_OFFSET UNITYSDK_OFFSET(0xB94E930)
#define MIHOYO_HYG_DYEING_COLORBLOCKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB94E730)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int ColorBlockData_TypeDefinitionIndex = 9519;

	class ColorBlockData : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18
		::miHoYo::HYG::Dyeing::ColorBlockType type; // 0x20
		::UnityEngine::Color32 displayColor; // 0x24
		::System::Collections::Generic::List_1<::UnityEngine::Color>* hdrColors; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* texturePaths; // 0x30
		::System::String* iconPath; // 0x38
		::miHoYo::HYG::Dyeing::AssetType assetType; // 0x40
		::miHoYo::HYG::GameplayTags::GameplayTag gameplayTag; // 0x44
		::System::String* diffuseColorRampAtlasPath; // 0x48
		::System::Single diffuseColorRampId; // 0x50
		::System::Boolean replaceMaterial; // 0x54
		::System::Byte _padding1[0x3];
		::System::String* replaceMaterialPath; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_COLORBLOCKDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_COLORBLOCKDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean ShouldReplaceMaterial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_COLORBLOCKDATA_SHOULDREPLACEMATERIAL_OFFSET))(this);
		}
	};
}
