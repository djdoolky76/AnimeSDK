#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE_COMPLETEWITHOUTOPENING_OFFSET UNITYSDK_OFFSET(0x8C35B50)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C35D40)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE_INVOKE_OFFSET UNITYSDK_OFFSET(0x8C353F0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE_OPENPAGEANDWAITREADY_OFFSET UNITYSDK_OFFSET(0x8C357F0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x8C35E70)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C35D30)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcMiniGameMainPage_TypeDefinitionIndex = 2093;

	class OpenUI_NpcMiniGameMainPage : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		// static const ::System::Single PageReadyDelay; // 0x0
		// static const ::System::Single PageReadyTimeout; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcIdConfigVar; // 0x20
		::System::Single captureFov; // 0x28
		::System::Int32 captureSettleFrames; // 0x2C
		::System::Single blackScreenFadeTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void CompleteWithoutOpening(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::Boolean E71C2069D5C64CC9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE_COMPLETEWITHOUTOPENING_OFFSET))(this, B3D271288425E9AB, E71C2069D5C64CC9);
		}

		::System::Void OpenPageAndWaitReady(::System::UInt32 B5E838D11F7E6DA5, ::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::Boolean F81FC1A38AB49359)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE_OPENPAGEANDWAITREADY_OFFSET))(this, B5E838D11F7E6DA5, B3D271288425E9AB, F81FC1A38AB49359);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
