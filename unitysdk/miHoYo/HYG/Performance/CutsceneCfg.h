#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class BindDynamicScenePath; }
namespace miHoYo::HYG::Performance { class BindNpcCutscenePath; }

#define MIHOYO_HYG_PERFORMANCE_CUTSCENECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB1B5000)
#define MIHOYO_HYG_PERFORMANCE_CUTSCENECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB1B4E60)
#define MIHOYO_HYG_PERFORMANCE_CUTSCENECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB1B50A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CutsceneCfg_TypeDefinitionIndex = 6584;

	class CutsceneCfg : public ::System::Object
	{
	public:
		::System::String* desc; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::BindNpcCutscenePath*>* bindNpcCutscenePath; // 0x18
		::System::String* path; // 0x20
		::miHoYo::HYG::Performance::BindDynamicScenePath* bindDynamicScenePaths; // 0x28
		::System::Single fadeinduration; // 0x30
		::System::UInt32 id; // 0x34
		::System::Boolean canSkip; // 0x38
		::System::Boolean applytransform; // 0x39
		::System::Byte _padding0[0x2];
		::System::Int32 jumptoframe; // 0x3C
		::System::Single fadeoutduration; // 0x40
		::System::UInt32 trackerID; // 0x44
		::System::UInt32 fixedDialogGroupId; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CUTSCENECFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CUTSCENECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CUTSCENECFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
