#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/miHoYo/HYG/Dyeing/AssetType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_DYEING_COLORGROUPDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA851A10)
#define MIHOYO_HYG_DYEING_COLORGROUPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA851B70)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int ColorGroupData_TypeDefinitionIndex = 3265;

	class ColorGroupData : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18
		::UnityEngine::Color32 displayColor; // 0x20
		::System::Byte _padding1[0x4];
		::System::String* iconPath; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* colorBlockIds; // 0x30
		::miHoYo::HYG::Dyeing::AssetType assetType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_COLORGROUPDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_COLORGROUPDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
