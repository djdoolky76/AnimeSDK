#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/NapFire/NapFireTipMask___c__DisplayClass7_0.h"

#define NAPFIRE_NAPFIRETIPMASK_BUILDPROBES_OFFSET UNITYSDK_OFFSET(0x1D768590)
#define NAPFIRE_NAPFIRETIPMASK_GENERATE_OFFSET UNITYSDK_OFFSET(0x1D736A90)
#define NAPFIRE_NAPFIRETIPMASK_SAMPLE_OFFSET UNITYSDK_OFFSET(0x1D7375A0)
#define NAPFIRE_NAPFIRETIPMASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D7687E0)
#define NAPFIRE_NAPFIRETIPMASK__SAMPLE_G__AT_7_0_OFFSET UNITYSDK_OFFSET(0x1D768530)

namespace NapFire
{
	inline static constexpr unsigned int NapFireTipMask_TypeDefinitionIndex = 18099;

	class NapFireTipMask : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_Probes()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(NapFireTipMask_TypeDefinitionIndex)->GetStaticField(0x7BC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETIPMASK__CCTOR_OFFSET))();
		}

		static ::Il2CppArray<::System::Byte>* Generate(::Il2CppArray<::System::Byte>* sdfHalf, ::System::Int32 edge, ::UnityEngine::Vector3 boundsMin, ::UnityEngine::Vector3 boundsMax, ::System::Single distanceUnit, ::System::Single radiusFraction)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETIPMASK_GENERATE_OFFSET))(sdfHalf, edge, boundsMin, boundsMax, distanceUnit, radiusFraction);
		}

		static ::System::Single Sample(::Il2CppArray<::System::Byte>* mask, ::System::Int32 edge, ::UnityEngine::Vector3 unit)
		{
			return ((::System::Single(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETIPMASK_SAMPLE_OFFSET))(mask, edge, unit);
		}

		static ::Il2CppArray<::UnityEngine::Vector3>* BuildProbes()
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETIPMASK_BUILDPROBES_OFFSET))();
		}

		static ::System::Single _Sample_g__At_7_0(::System::Int32 x, ::System::Int32 y, ::System::Int32 z, ::NapFire::NapFireTipMask___c__DisplayClass7_0& param_3)
		{
			return ((::System::Single(*)(::System::Int32, ::System::Int32, ::System::Int32, ::NapFire::NapFireTipMask___c__DisplayClass7_0&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETIPMASK__SAMPLE_G__AT_7_0_OFFSET))(x, y, z, param_3);
		}
	};
}
