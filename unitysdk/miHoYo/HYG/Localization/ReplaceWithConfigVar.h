#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapContentEffectCfgBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class ConfigVar_1; }

#define MIHOYO_HYG_LOCALIZATION_REPLACEWITHCONFIGVAR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC08E1B0)
#define MIHOYO_HYG_LOCALIZATION_REPLACEWITHCONFIGVAR_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC08E2C0)
#define MIHOYO_HYG_LOCALIZATION_REPLACEWITHCONFIGVAR__CTOR_OFFSET UNITYSDK_OFFSET(0xC08E1A0)
#define MIHOYO_HYG_LOCALIZATION_REPLACEWITHCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC08E2B0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int ReplaceWithConfigVar_TypeDefinitionIndex = 11438;

	class ReplaceWithConfigVar : public ::miHoYo::HYG::Localization::TextMapContentEffectCfgBase
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVar_1<::System::String*>* configVar; // 0x30
		::miHoYo::HYG::DataSharing::ConfigVarContext* context; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_REPLACEWITHCONFIGVAR__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_REPLACEWITHCONFIGVAR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_REPLACEWITHCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* PrepareReplaceStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_REPLACEWITHCONFIGVAR_PREPAREREPLACESTR_OFFSET))(this);
		}
	};
}
