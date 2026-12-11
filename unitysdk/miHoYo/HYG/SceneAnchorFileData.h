#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AnchorPoint; }

#define MIHOYO_HYG_SCENEANCHORFILEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD343EA0)
#define MIHOYO_HYG_SCENEANCHORFILEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD343E00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SceneAnchorFileData_TypeDefinitionIndex = 18145;

	class SceneAnchorFileData : public ::System::Object
	{
	public:
		::System::UInt32 sceneId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AnchorPoint*>* sceneAnchorPoints; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* groupIds; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEANCHORFILEDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEANCHORFILEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
