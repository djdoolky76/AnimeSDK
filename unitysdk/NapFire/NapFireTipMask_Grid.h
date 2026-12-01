#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NAPFIRE_NAPFIRETIPMASK_GRID_GRADIENT_OFFSET UNITYSDK_OFFSET(0x1D768DF0)
#define NAPFIRE_NAPFIRETIPMASK_GRID_POSITION_OFFSET UNITYSDK_OFFSET(0x1D768DB0)
#define NAPFIRE_NAPFIRETIPMASK_GRID_SAMPLE_OFFSET UNITYSDK_OFFSET(0x1D768FD0)
#define NAPFIRE_NAPFIRETIPMASK_GRID__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7684D0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireTipMask_Grid_TypeDefinitionIndex = 18100;

	class NapFireTipMask_Grid : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* values; // 0x10
		::System::Int32 edge; // 0x18
		::UnityEngine::Vector3 size; // 0x1C
		::UnityEngine::Vector3 Step; // 0x28
		::UnityEngine::Vector3 min; // 0x34

		::System::Void _ctor(::Il2CppArray<::System::Single>* values, ::System::Int32 edge, ::UnityEngine::Vector3 min, ::UnityEngine::Vector3 max)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETIPMASK_GRID__CTOR_OFFSET))(this, values, edge, min, max);
		}

		::UnityEngine::Vector3 Position(::System::Int32 x, ::System::Int32 y, ::System::Int32 z)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETIPMASK_GRID_POSITION_OFFSET))(this, x, y, z);
		}

		::System::Single Sample(::UnityEngine::Vector3 p)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETIPMASK_GRID_SAMPLE_OFFSET))(this, p);
		}

		::UnityEngine::Vector3 Gradient(::UnityEngine::Vector3 p)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETIPMASK_GRID_GRADIENT_OFFSET))(this, p);
		}
	};
}
