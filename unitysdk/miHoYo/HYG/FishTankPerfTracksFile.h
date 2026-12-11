#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class FishTankNamedPoint; }
namespace miHoYo::HYG { class FishTankPerfTrack; }
namespace miHoYo::HYG { class FishTankTrigger; }

#define MIHOYO_HYG_FISHTANKPERFTRACKSFILE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86AF090)
#define MIHOYO_HYG_FISHTANKPERFTRACKSFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x86AEEB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankPerfTracksFile_TypeDefinitionIndex = 1912;

	class FishTankPerfTracksFile : public ::System::Object
	{
	public:
		::System::Int32 version; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* tankId; // 0x18
		::UnityEngine::Vector3 containerSize; // 0x20
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankPerfTrack*>* tracks; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankNamedPoint*>* performancePoints; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankNamedPoint*>* idlePoints; // 0x40
		::miHoYo::HYG::FishTankTrigger* trigger; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKPERFTRACKSFILE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKPERFTRACKSFILE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
