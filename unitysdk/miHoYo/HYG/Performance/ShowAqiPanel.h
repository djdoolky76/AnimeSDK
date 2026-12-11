#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::CompanionStar { class ArchporAdditionData; }

#define MIHOYO_HYG_PERFORMANCE_SHOWAQIPANEL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2DC7E0)
#define MIHOYO_HYG_PERFORMANCE_SHOWAQIPANEL_INVOKE_OFFSET UNITYSDK_OFFSET(0xA2DCA20)
#define MIHOYO_HYG_PERFORMANCE_SHOWAQIPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0xA2DC8E0)
#define MIHOYO_HYG_PERFORMANCE_SHOWAQIPANEL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2DCA10)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ShowAqiPanel_TypeDefinitionIndex = 24476;

	class ShowAqiPanel : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::CompanionStar::ArchporAdditionData*>* aqiDatas; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWAQIPANEL__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWAQIPANEL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWAQIPANEL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWAQIPANEL_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
