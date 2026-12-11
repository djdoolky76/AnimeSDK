#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_SPECIFICTUTORIALPAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D5ABC0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_SPECIFICTUTORIALPAGE_INVOKE_OFFSET UNITYSDK_OFFSET(0x8D5A9C0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_SPECIFICTUTORIALPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D5A940)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_SPECIFICTUTORIALPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D5ACA0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_SpecificTutorialPage_TypeDefinitionIndex = 21152;

	class OpenUI_SpecificTutorialPage : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Int32 tutorialModuleId; // 0x20
		::System::Int32 tutorialGroupId; // 0x24
		::System::Int32 tutorialId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_SPECIFICTUTORIALPAGE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_SPECIFICTUTORIALPAGE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_SPECIFICTUTORIALPAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_SPECIFICTUTORIALPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
