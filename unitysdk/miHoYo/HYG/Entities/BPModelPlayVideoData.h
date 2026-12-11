#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class BPStageVideoData; }

#define MIHOYO_HYG_ENTITIES_BPMODELPLAYVIDEODATA_GETSTAGEVIDEOPATH_OFFSET UNITYSDK_OFFSET(0xD2336E0)
#define MIHOYO_HYG_ENTITIES_BPMODELPLAYVIDEODATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2335A0)
#define MIHOYO_HYG_ENTITIES_BPMODELPLAYVIDEODATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD233510)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BPModelPlayVideoData_TypeDefinitionIndex = 17711;

	class BPModelPlayVideoData : public ::System::Object
	{
	public:
		::System::Boolean isLoop; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* targetRelativePath; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BPStageVideoData*>* stageVideoPaths; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* hideSth; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BPMODELPLAYVIDEODATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BPMODELPLAYVIDEODATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* GetStageVideoPath(::System::UInt32 A49B4605D4A24631)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BPMODELPLAYVIDEODATA_GETSTAGEVIDEOPATH_OFFSET))(this, A49B4605D4A24631);
		}
	};
}
