#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8654330)
#define MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR_INVOKE_OFFSET UNITYSDK_OFFSET(0x8654510)
#define MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR__CTOR_OFFSET UNITYSDK_OFFSET(0x8654470)
#define MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8654500)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int EquipToolByConfigVar_TypeDefinitionIndex = 317;

	class EquipToolByConfigVar : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorName; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* toolConfigId; // 0x28
		::System::Boolean isRealLayer; // 0x30
		::System::Boolean immediate; // 0x31
		::System::Boolean waitForEnding; // 0x32

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
