#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_SETENTITYSTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8675B50)
#define MIHOYO_HYG_PERFORMANCE_SETENTITYSTATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x8675CE0)
#define MIHOYO_HYG_PERFORMANCE_SETENTITYSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8675C60)
#define MIHOYO_HYG_PERFORMANCE_SETENTITYSTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8675B40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SetEntityState_TypeDefinitionIndex = 1837;

	class SetEntityState : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* entityActorKey; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag stateTag; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETENTITYSTATE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETENTITYSTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETENTITYSTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETENTITYSTATE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
