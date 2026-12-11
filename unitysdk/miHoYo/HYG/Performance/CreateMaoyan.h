#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD53B350)
#define MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN_INVOKE_OFFSET UNITYSDK_OFFSET(0xD53B100)
#define MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xD53B4F0)
#define MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN__CTOR_OFFSET UNITYSDK_OFFSET(0xD53B5B0)
#define MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD53B340)
#define MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xD53B0F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CreateMaoyan_TypeDefinitionIndex = 19019;

	class CreateMaoyan : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actor; // 0x20
		::System::String* cameraState; // 0x28
		::System::UInt32 npcId; // 0x30
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcIdVar; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTag animTag; // 0x40
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* posVar; // 0x48
		::System::UInt32 configId; // 0x50
		::System::Byte _padding2[0x4];
		::System::UInt64 editorGuid; // 0x58
		::System::Single taDistance; // 0x60
		::System::Single taRadius; // 0x64
		::miHoYo::HYG::Entities::Entity _npc; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEMAOYAN_ONPERFORMANCEFINISHED_OFFSET))(this);
		}
	};
}
