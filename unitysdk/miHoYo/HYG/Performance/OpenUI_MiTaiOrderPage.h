#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/OpenUI_MiTaiOrderPage_HouseTypeEnum.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_MITAIORDERPAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC544520)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_MITAIORDERPAGE_INVOKE_OFFSET UNITYSDK_OFFSET(0xC544630)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_MITAIORDERPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xC544990)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_MITAIORDERPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC544A10)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_MiTaiOrderPage_TypeDefinitionIndex = 1436;

	class OpenUI_MiTaiOrderPage : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::Performance::OpenUI_MiTaiOrderPage_HouseTypeEnum houseType; // 0x20
		::System::Boolean isLastNode; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_MITAIORDERPAGE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_MITAIORDERPAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_MITAIORDERPAGE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_MITAIORDERPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
