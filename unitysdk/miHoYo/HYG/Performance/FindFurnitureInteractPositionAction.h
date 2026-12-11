#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_FINDFURNITUREINTERACTPOSITIONACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x878B580)
#define MIHOYO_HYG_PERFORMANCE_FINDFURNITUREINTERACTPOSITIONACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x878B2B0)
#define MIHOYO_HYG_PERFORMANCE_FINDFURNITUREINTERACTPOSITIONACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x878B6B0)
#define MIHOYO_HYG_PERFORMANCE_FINDFURNITUREINTERACTPOSITIONACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x878B6A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int FindFurnitureInteractPositionAction_TypeDefinitionIndex = 19223;

	class FindFurnitureInteractPositionAction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorName; // 0x20
		::System::String* furnitureActorName; // 0x28
		::UnityEngine::Vector3 ResultPosition; // 0x30
		::UnityEngine::Quaternion ResultRotation; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINDFURNITUREINTERACTPOSITIONACTION__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINDFURNITUREINTERACTPOSITIONACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINDFURNITUREINTERACTPOSITIONACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINDFURNITUREINTERACTPOSITIONACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
