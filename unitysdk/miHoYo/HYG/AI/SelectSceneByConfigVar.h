#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/SelectSceneInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_SELECTSCENEBYCONFIGVAR_GETSCENEID_OFFSET UNITYSDK_OFFSET(0xA3017A0)
#define MIHOYO_HYG_AI_SELECTSCENEBYCONFIGVAR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA301690)
#define MIHOYO_HYG_AI_SELECTSCENEBYCONFIGVAR__CTOR_OFFSET UNITYSDK_OFFSET(0xA301790)
#define MIHOYO_HYG_AI_SELECTSCENEBYCONFIGVAR___IFIXBASEPROXY_GETSCENEID_OFFSET UNITYSDK_OFFSET(0xA301680)
#define MIHOYO_HYG_AI_SELECTSCENEBYCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA301670)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SelectSceneByConfigVar_TypeDefinitionIndex = 24542;

	class SelectSceneByConfigVar : public ::miHoYo::HYG::AI::SelectSceneInfo
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarContext* _configVarContext; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* configVar; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYCONFIGVAR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 __iFixBaseProxy_GetSceneID(::System::UInt64 BB578268137759BE)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYCONFIGVAR___IFIXBASEPROXY_GETSCENEID_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYCONFIGVAR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetSceneID(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYCONFIGVAR_GETSCENEID_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
