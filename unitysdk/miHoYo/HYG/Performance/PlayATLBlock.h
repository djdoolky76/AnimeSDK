#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC71B490)
#define MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK_INVOKE_OFFSET UNITYSDK_OFFSET(0xC71AE70)
#define MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0xC71B400)
#define MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC71B3F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PlayATLBlock_TypeDefinitionIndex = 13956;

	class PlayATLBlock : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorName; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* atlName; // 0x30
		::System::Int32 blockIndex; // 0x38
		::System::Single loopDuration; // 0x3C
		::System::Single speed; // 0x40
		::System::Boolean playToEnd; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATLBLOCK_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
