#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class ChoiceContent; }

#define MIHOYO_HYG_PERFORMANCE_DYNAMICCHOICEINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC011940)
#define MIHOYO_HYG_PERFORMANCE_DYNAMICCHOICEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC011A60)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DynamicChoiceInfo_TypeDefinitionIndex = 11286;

	class DynamicChoiceInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Performance::ChoiceContent*>* choiceContents; // 0x18
		::System::UInt32 choiceId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DYNAMICCHOICEINFO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DYNAMICCHOICEINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
