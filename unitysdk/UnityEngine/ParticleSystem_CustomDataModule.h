#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/ParticleSystemCustomData.h"
#include "unitysdk/UnityEngine/ParticleSystemCustomDataMode.h"
#include "unitysdk/UnityEngine/ParticleSystem_MinMaxCurve.h"

namespace UnityEngine { class ParticleSystem; }

#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETMODE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CBF10)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETMODE_OFFSET UNITYSDK_OFFSET(0x150CBF00)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CBF30)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTOR_OFFSET UNITYSDK_OFFSET(0x150CBF20)
#define UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x150CA370)

namespace UnityEngine
{
	inline static constexpr unsigned int ParticleSystem_CustomDataModule_TypeDefinitionIndex = 60941;

	struct alignas(8) ParticleSystem_CustomDataModule
	{
		::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x10

		::System::Void _ctor(::UnityEngine::ParticleSystem* EC9BF4AA89882A26)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE__CTOR_OFFSET))(this, EC9BF4AA89882A26);
		}

		::System::Void SetMode(::UnityEngine::ParticleSystemCustomData EB30153A0677D6FC, ::UnityEngine::ParticleSystemCustomDataMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystemCustomData, ::UnityEngine::ParticleSystemCustomDataMode))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETMODE_OFFSET))(this, EB30153A0677D6FC, AD0883B4E44D676B);
		}

		::System::Void SetVector(::UnityEngine::ParticleSystemCustomData EB30153A0677D6FC, ::System::Int32 E840D415314A6831, ::UnityEngine::ParticleSystem_MinMaxCurve FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, ::UnityEngine::ParticleSystem_MinMaxCurve))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTOR_OFFSET))(this, EB30153A0677D6FC, E840D415314A6831, FF7CBD80374EBF06);
		}

		/*
		static ::System::Void SetMode_Injected(::UnityEngine::ParticleSystem_CustomDataModule& BF9836C7AB2C0426, ::UnityEngine::ParticleSystemCustomData EB30153A0677D6FC, ::UnityEngine::ParticleSystemCustomDataMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_CustomDataModule&, ::UnityEngine::ParticleSystemCustomData, ::UnityEngine::ParticleSystemCustomDataMode))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETMODE_INJECTED_OFFSET))(BF9836C7AB2C0426, EB30153A0677D6FC, AD0883B4E44D676B);
		}
		*/

		/*
		static ::System::Void SetVector_Injected(::UnityEngine::ParticleSystem_CustomDataModule& BF9836C7AB2C0426, ::UnityEngine::ParticleSystemCustomData EB30153A0677D6FC, ::System::Int32 E840D415314A6831, ::UnityEngine::ParticleSystem_MinMaxCurve& FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_CustomDataModule&, ::UnityEngine::ParticleSystemCustomData, ::System::Int32, ::UnityEngine::ParticleSystem_MinMaxCurve&))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_CUSTOMDATAMODULE_SETVECTOR_INJECTED_OFFSET))(BF9836C7AB2C0426, EB30153A0677D6FC, E840D415314A6831, FF7CBD80374EBF06);
		}
		*/
	};
}
