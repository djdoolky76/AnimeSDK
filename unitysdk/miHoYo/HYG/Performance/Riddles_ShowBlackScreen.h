#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98ADCA0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN_INVOKE_OFFSET UNITYSDK_OFFSET(0x98AD970)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN__CTOR_OFFSET UNITYSDK_OFFSET(0x98AD8F0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98ADDD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Riddles_ShowBlackScreen_TypeDefinitionIndex = 22015;

	class Riddles_ShowBlackScreen : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Single fadeInDuration; // 0x20
		::System::Single blackScreenDuration; // 0x24
		::System::Single fadeOutDuration; // 0x28
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
