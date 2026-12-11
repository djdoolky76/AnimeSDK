#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_CLEARUNCONFIRMEDRELATION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5FFD70)
#define MIHOYO_HYG_PERFORMANCE_CLEARUNCONFIRMEDRELATION_INVOKE_OFFSET UNITYSDK_OFFSET(0xB5FFE80)
#define MIHOYO_HYG_PERFORMANCE_CLEARUNCONFIRMEDRELATION__CTOR_OFFSET UNITYSDK_OFFSET(0xB5FFCF0)
#define MIHOYO_HYG_PERFORMANCE_CLEARUNCONFIRMEDRELATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5FFE70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ClearUnconfirmedRelation_TypeDefinitionIndex = 8192;

	class ClearUnconfirmedRelation : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* playerUidConfigVar; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLEARUNCONFIRMEDRELATION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLEARUNCONFIRMEDRELATION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLEARUNCONFIRMEDRELATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLEARUNCONFIRMEDRELATION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
