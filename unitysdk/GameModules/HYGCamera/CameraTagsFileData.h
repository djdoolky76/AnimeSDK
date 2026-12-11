#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace GameModules::HYGCamera { class CameraTagNodeData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_HYGCAMERA_CAMERATAGSFILEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85623A0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGSFILEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8562310)

namespace GameModules::HYGCamera
{
	inline static constexpr unsigned int CameraTagsFileData_TypeDefinitionIndex = 2;

	class CameraTagsFileData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTagNodeData*>* nodes; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGSFILEDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGSFILEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
