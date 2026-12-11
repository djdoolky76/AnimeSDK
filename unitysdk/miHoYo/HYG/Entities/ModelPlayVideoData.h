#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_MODELPLAYVIDEODATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9ADE200)
#define MIHOYO_HYG_ENTITIES_MODELPLAYVIDEODATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADE170)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ModelPlayVideoData_TypeDefinitionIndex = 2355;

	class ModelPlayVideoData : public ::System::Object
	{
	public:
		::System::Boolean isLoop; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* targetRelativePath; // 0x18
		::System::String* videoPath; // 0x20
		::System::String* mobileVideoPath; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* hideSth; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MODELPLAYVIDEODATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MODELPLAYVIDEODATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
