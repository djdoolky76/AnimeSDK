#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6F38A0)
#define MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW_INVOKE_OFFSET UNITYSDK_OFFSET(0xA6F3600)
#define MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F3820)
#define MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6F3810)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int StartLocalLevelFlow_TypeDefinitionIndex = 25785;

	class StartLocalLevelFlow : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt64 levelId; // 0x20
		::System::Boolean waitForFinish; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STARTLOCALLEVELFLOW_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
