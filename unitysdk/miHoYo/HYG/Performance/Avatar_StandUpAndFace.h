#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE_FACEPLAYERIFSTANDING_OFFSET UNITYSDK_OFFSET(0xBA9FB40)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA9FE00)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE_INVOKE_OFFSET UNITYSDK_OFFSET(0xBA9FF00)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA9FAB0)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA9FDF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Avatar_StandUpAndFace_TypeDefinitionIndex = 9778;

	class Avatar_StandUpAndFace : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorKey; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE__CTOR_OFFSET))(this);
		}

		::System::Void FacePlayerIfStanding(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE_FACEPLAYERIFSTANDING_OFFSET))(this, B8D7E741561234D3, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
