#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_AVATAR_FACEALIGNWITHPLAYER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA704040)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_FACEALIGNWITHPLAYER_INVOKE_OFFSET UNITYSDK_OFFSET(0xA703CD0)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_FACEALIGNWITHPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xA704140)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_FACEALIGNWITHPLAYER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7041D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Avatar_FaceAlignWithPlayer_TypeDefinitionIndex = 25811;

	class Avatar_FaceAlignWithPlayer : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorKey; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_FACEALIGNWITHPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_FACEALIGNWITHPLAYER_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_FACEALIGNWITHPLAYER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_FACEALIGNWITHPLAYER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
