#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ChoiceStyle.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class LocalizationString; }

#define MIHOYO_HYG_PERFORMANCE_REGISTERSUSPENDEDPERFORM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5E94D0)
#define MIHOYO_HYG_PERFORMANCE_REGISTERSUSPENDEDPERFORM_INVOKE_OFFSET UNITYSDK_OFFSET(0xA5E91E0)
#define MIHOYO_HYG_PERFORMANCE_REGISTERSUSPENDEDPERFORM__CTOR_OFFSET UNITYSDK_OFFSET(0xA5E9450)
#define MIHOYO_HYG_PERFORMANCE_REGISTERSUSPENDEDPERFORM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5E9440)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int RegisterSuspendedPerform_TypeDefinitionIndex = 2748;

	class RegisterSuspendedPerform : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 npcConfigId; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcConfigIdVar; // 0x28
		::System::UInt64 performId; // 0x30
		::System::String* optionContent; // 0x38
		::miHoYo::HYG::Localization::LocalizationString* optionContent_l10n; // 0x40
		::miHoYo::HYG::Performance::ChoiceStyle choiceStyle; // 0x48
		::System::UInt32 newIconId; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REGISTERSUSPENDEDPERFORM__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REGISTERSUSPENDEDPERFORM_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REGISTERSUSPENDEDPERFORM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REGISTERSUSPENDEDPERFORM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
