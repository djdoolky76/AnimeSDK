#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FF0E4AE0AEEADB05.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85E4C40)
#define MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x85E4B30)
#define MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x85E4D40)
#define MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x85E4AB0)
#define MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85E4DF0)
#define MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x85E4AA0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CameraShakeAction_TypeDefinitionIndex = 171;

	class CameraShakeAction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::FF0E4AE0AEEADB05 _shakeData; // 0x20
		::System::Single duration; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHAKEACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
