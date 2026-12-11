#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_REPLACEITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0A1EA0)
#define MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_REPLACEITEM_INVOKE_OFFSET UNITYSDK_OFFSET(0xB0A1A70)
#define MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_REPLACEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xB0A1E20)
#define MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_REPLACEITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0A1FB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int BagCountIsMax_ReplaceItem_TypeDefinitionIndex = 6133;

	class BagCountIsMax_ReplaceItem : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::Proto::BackPackType backPackType; // 0x20
		::System::UInt32 packetTabId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_REPLACEITEM__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_REPLACEITEM_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_REPLACEITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_REPLACEITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
