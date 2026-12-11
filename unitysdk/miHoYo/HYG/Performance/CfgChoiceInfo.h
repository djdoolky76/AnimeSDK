#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/ChoiceStyle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class ChoiceContent; }

#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4C2460)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C2410)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgChoiceInfo_TypeDefinitionIndex = 7612;

	class CfgChoiceInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x10
		::System::Boolean isSubordinateOption; // 0x18
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Performance::ChoiceStyle style; // 0x1C
		::System::UInt32 newIconId; // 0x20
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::Performance::ChoiceContent* choiceContent; // 0x28
		::System::UInt32 choiceId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEINFO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
