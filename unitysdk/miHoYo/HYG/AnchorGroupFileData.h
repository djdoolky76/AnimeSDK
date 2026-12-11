#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class AnchorGroup; }
namespace miHoYo::HYG { class AnchorPoint; }

#define MIHOYO_HYG_ANCHORGROUPFILEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8B1110)
#define MIHOYO_HYG_ANCHORGROUPFILEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB8B10B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnchorGroupFileData_TypeDefinitionIndex = 9283;

	class AnchorGroupFileData : public ::System::Object
	{
	public:
		::System::UInt32 sceneId; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::AnchorGroup* group; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AnchorPoint*>* anchorPoints; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORGROUPFILEDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORGROUPFILEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
