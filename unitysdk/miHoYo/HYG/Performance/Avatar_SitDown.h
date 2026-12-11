#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AD6330)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN_INVOKE_OFFSET UNITYSDK_OFFSET(0x9AD6470)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN__CTOR_OFFSET UNITYSDK_OFFSET(0x9AD62A0)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AD6840)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Avatar_SitDown_TypeDefinitionIndex = 2328;

	class Avatar_SitDown : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorKey; // 0x20
		::System::String* entityActorKey; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* slotId; // 0x30
		::System::Boolean immediately; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_SITDOWN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
