#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Component.h"
#include "unitysdk/UnityEngine/ParticleSystemCustomData.h"
#include "unitysdk/UnityEngine/ParticleSystemStopBehavior.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/ParticleSystem_CustomDataModule.h"
#include "unitysdk/UnityEngine/ParticleSystem_EmissionModule.h"
#include "unitysdk/UnityEngine/ParticleSystem_EmitParams.h"
#include "unitysdk/UnityEngine/ParticleSystem_ExternalForcesModule.h"
#include "unitysdk/UnityEngine/ParticleSystem_MainModule.h"
#include "unitysdk/UnityEngine/ParticleSystem_Particle.h"
#include "unitysdk/UnityEngine/ParticleSystem_ShapeModule.h"
#include "unitysdk/UnityEngine/ParticleSystem_SubEmittersModule.h"
#include "unitysdk/UnityEngine/ParticleSystem_TextureSheetAnimationModule.h"
#include "unitysdk/UnityEngine/ParticleSystem_TrailModule.h"
#include "unitysdk/UnityEngine/ParticleSystem_VelocityOverLifetimeModule.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_PARTICLESYSTEM_CLEAR_1_OFFSET UNITYSDK_OFFSET(0x150CA110)
#define UNITYENGINE_PARTICLESYSTEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x150CA100)
#define UNITYENGINE_PARTICLESYSTEM_EMITCONTROLLEDPARTICLES_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CA130)
#define UNITYENGINE_PARTICLESYSTEM_EMITCONTROLLEDPARTICLES_OFFSET UNITYSDK_OFFSET(0x150CA760)
#define UNITYENGINE_PARTICLESYSTEM_EMITCONTROLLEDPARTICLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CA0F0)
#define UNITYENGINE_PARTICLESYSTEM_EMITCONTROLLEDPARTICLE_OFFSET UNITYSDK_OFFSET(0x150CA1E0)
#define UNITYENGINE_PARTICLESYSTEM_EMITOLD_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CA330)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_1_OFFSET UNITYSDK_OFFSET(0x150CA420)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_2_OFFSET UNITYSDK_OFFSET(0x150CA690)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_3_OFFSET UNITYSDK_OFFSET(0x150CA7D0)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CA320)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CA3F0)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET UNITYSDK_OFFSET(0x150CA310)
#define UNITYENGINE_PARTICLESYSTEM_GETACTIVEEMITTERCOUNT_OFFSET UNITYSDK_OFFSET(0x150CA750)
#define UNITYENGINE_PARTICLESYSTEM_GETACTIVEEMITTERS_OFFSET UNITYSDK_OFFSET(0x150CA740)
#define UNITYENGINE_PARTICLESYSTEM_GETCUSTOMPARTICLEDATA_OFFSET UNITYSDK_OFFSET(0x150CA6D0)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CA0E0)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTCOLOR_OFFSET UNITYSDK_OFFSET(0x150CA800)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTSIZE_OFFSET UNITYSDK_OFFSET(0x150CA3D0)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLESWITHNATIVEARRAY_OFFSET UNITYSDK_OFFSET(0x150CA220)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_1_OFFSET UNITYSDK_OFFSET(0x150CA2A0)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_2_OFFSET UNITYSDK_OFFSET(0x150CA380)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_3_OFFSET UNITYSDK_OFFSET(0x150CA400)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_4_OFFSET UNITYSDK_OFFSET(0x150CA410)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_5_OFFSET UNITYSDK_OFFSET(0x150CA670)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET UNITYSDK_OFFSET(0x150CA230)
#define UNITYENGINE_PARTICLESYSTEM_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x150CA360)
#define UNITYENGINE_PARTICLESYSTEM_GET_EMISSION_OFFSET UNITYSDK_OFFSET(0x150CA260)
#define UNITYENGINE_PARTICLESYSTEM_GET_EXTERNALFORCES_OFFSET UNITYSDK_OFFSET(0x150CA2D0)
#define UNITYENGINE_PARTICLESYSTEM_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x150CA1A0)
#define UNITYENGINE_PARTICLESYSTEM_GET_MAIN_OFFSET UNITYSDK_OFFSET(0x150CA3B0)
#define UNITYENGINE_PARTICLESYSTEM_GET_PARTICLECOUNT_OFFSET UNITYSDK_OFFSET(0x150CA830)
#define UNITYENGINE_PARTICLESYSTEM_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x150CA140)
#define UNITYENGINE_PARTICLESYSTEM_GET_SUBEMITTERS_OFFSET UNITYSDK_OFFSET(0x150CA6B0)
#define UNITYENGINE_PARTICLESYSTEM_GET_TEXTURESHEETANIMATION_OFFSET UNITYSDK_OFFSET(0x150CA700)
#define UNITYENGINE_PARTICLESYSTEM_GET_TIME_OFFSET UNITYSDK_OFFSET(0x150CA1F0)
#define UNITYENGINE_PARTICLESYSTEM_GET_TRAILS_OFFSET UNITYSDK_OFFSET(0x150CA720)
#define UNITYENGINE_PARTICLESYSTEM_GET_USEAUTORANDOMSEED_OFFSET UNITYSDK_OFFSET(0x150CA1B0)
#define UNITYENGINE_PARTICLESYSTEM_GET_VELOCITYOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x150CA7E0)
#define UNITYENGINE_PARTICLESYSTEM_ISALIVE_1_OFFSET UNITYSDK_OFFSET(0x150CA6F0)
#define UNITYENGINE_PARTICLESYSTEM_ISALIVE_OFFSET UNITYSDK_OFFSET(0x150CA6A0)
#define UNITYENGINE_PARTICLESYSTEM_KILLCONTROLLEDPARTICLEWITHCHILDREN_OFFSET UNITYSDK_OFFSET(0x150CA120)
#define UNITYENGINE_PARTICLESYSTEM_PAUSE_1_OFFSET UNITYSDK_OFFSET(0x150CA840)
#define UNITYENGINE_PARTICLESYSTEM_PAUSE_OFFSET UNITYSDK_OFFSET(0x150CA200)
#define UNITYENGINE_PARTICLESYSTEM_PLAY_1_OFFSET UNITYSDK_OFFSET(0x150CA6E0)
#define UNITYENGINE_PARTICLESYSTEM_PLAY_OFFSET UNITYSDK_OFFSET(0x150CA0D0)
#define UNITYENGINE_PARTICLESYSTEM_PRINTACTIVEEMITTERS_OFFSET UNITYSDK_OFFSET(0x150CA300)
#define UNITYENGINE_PARTICLESYSTEM_RESETCONTROLLEDMODE_OFFSET UNITYSDK_OFFSET(0x150CA600)
#define UNITYENGINE_PARTICLESYSTEM_SETCUSTOMPARTICLEDATA_OFFSET UNITYSDK_OFFSET(0x150CA210)
#define UNITYENGINE_PARTICLESYSTEM_SETGLOBALLODQUALITY_OFFSET UNITYSDK_OFFSET(0x150CA2F0)
#define UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_1_OFFSET UNITYSDK_OFFSET(0x150CA290)
#define UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET UNITYSDK_OFFSET(0x150CA280)
#define UNITYENGINE_PARTICLESYSTEM_SET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x150CA610)
#define UNITYENGINE_PARTICLESYSTEM_SET_USEAUTORANDOMSEED_OFFSET UNITYSDK_OFFSET(0x150CA630)
#define UNITYENGINE_PARTICLESYSTEM_SIMULATE_1_OFFSET UNITYSDK_OFFSET(0x150CA180)
#define UNITYENGINE_PARTICLESYSTEM_SIMULATE_2_OFFSET UNITYSDK_OFFSET(0x150CA340)
#define UNITYENGINE_PARTICLESYSTEM_SIMULATE_3_OFFSET UNITYSDK_OFFSET(0x150CA3E0)
#define UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET UNITYSDK_OFFSET(0x150CA160)
#define UNITYENGINE_PARTICLESYSTEM_STOP_1_OFFSET UNITYSDK_OFFSET(0x150CA640)
#define UNITYENGINE_PARTICLESYSTEM_STOP_2_OFFSET UNITYSDK_OFFSET(0x150CA660)
#define UNITYENGINE_PARTICLESYSTEM_STOP_OFFSET UNITYSDK_OFFSET(0x150CA620)
#define UNITYENGINE_PARTICLESYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x150CA1C0)

namespace UnityEngine
{
	inline static constexpr unsigned int ParticleSystem_TypeDefinitionIndex = 60942;

	class ParticleSystem : public ::UnityEngine::Component
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void Play(::System::Boolean F645D17326A167BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_PLAY_OFFSET))(this, F645D17326A167BF);
		}

		::System::Void GetParticleCurrentColor_Injected(::UnityEngine::ParticleSystem_Particle& BE06697397A5DF46, ::UnityEngine::Color32& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem_Particle&, ::UnityEngine::Color32&))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTCOLOR_INJECTED_OFFSET))(this, BE06697397A5DF46, B8B007D6F7F41854);
		}

		::System::UInt32 EmitControlledParticle_Injected(::UnityEngine::Vector3& E9B0D312D0999C8E)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_EMITCONTROLLEDPARTICLE_INJECTED_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_CLEAR_OFFSET))(this);
		}

		::System::Void KillControlledParticleWithChildren(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_KILLCONTROLLEDPARTICLEWITHCHILDREN_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void EmitControlledParticles_Internal(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F56CDCDA08F97A83, ::System::Collections::Generic::List_1<::System::UInt32>* F2ADE7643E8DDD46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_EMITCONTROLLEDPARTICLES_INTERNAL_OFFSET))(this, F56CDCDA08F97A83, F2ADE7643E8DDD46);
		}

		::UnityEngine::ParticleSystem_ShapeModule get_shape()
		{
			return ((::UnityEngine::ParticleSystem_ShapeModule(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_SHAPE_OFFSET))(this);
		}

		::System::Void Simulate(::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Boolean get_isPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_ISPLAYING_OFFSET))(this);
		}

		::System::Boolean get_useAutoRandomSeed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_USEAUTORANDOMSEED_OFFSET))(this);
		}

		::System::UInt32 EmitControlledParticle(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_EMITCONTROLLEDPARTICLE_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Single get_time()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_TIME_OFFSET))(this);
		}

		::System::Void Pause(::System::Boolean F645D17326A167BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_PAUSE_OFFSET))(this, F645D17326A167BF);
		}

		::System::Void SetCustomParticleData(::System::Collections::Generic::List_1<::UnityEngine::Vector4>* ACA4591CC6B084D7, ::UnityEngine::ParticleSystemCustomData EF58C107E6E4FE3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::UnityEngine::ParticleSystemCustomData))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SETCUSTOMPARTICLEDATA_OFFSET))(this, ACA4591CC6B084D7, EF58C107E6E4FE3E);
		}

		::System::Int32 GetParticlesWithNativeArray(::System::IntPtr EFED45DFAFC7D95A, ::System::Int32 E75C6101625F4463, ::System::Int32 F0C4195D45FF4AC5, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETPARTICLESWITHNATIVEARRAY_OFFSET))(this, EFED45DFAFC7D95A, E75C6101625F4463, F0C4195D45FF4AC5, A9B543FB0CE9D405);
		}

		::System::Int32 GetParticles(::Unity::Collections::NativeArray_1<::System::Object*> EFED45DFAFC7D95A, ::System::Int32 F0C4195D45FF4AC5, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Object*>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET))(this, EFED45DFAFC7D95A, F0C4195D45FF4AC5, A9B543FB0CE9D405);
		}

		::UnityEngine::ParticleSystem_EmissionModule get_emission()
		{
			return ((::UnityEngine::ParticleSystem_EmissionModule(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_EMISSION_OFFSET))(this);
		}

		::System::Void SetParticles(::Il2CppArray<::System::Object*>* EFED45DFAFC7D95A, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET))(this, EFED45DFAFC7D95A, F0C4195D45FF4AC5);
		}

		::System::Int32 GetParticles_1(::Unity::Collections::NativeArray_1<::System::Object*> EFED45DFAFC7D95A, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Object*>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_1_OFFSET))(this, EFED45DFAFC7D95A, F0C4195D45FF4AC5);
		}

		::UnityEngine::ParticleSystem_ExternalForcesModule get_externalForces()
		{
			return ((::UnityEngine::ParticleSystem_ExternalForcesModule(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_EXTERNALFORCES_OFFSET))(this);
		}

		static ::System::Void SetGlobalLODQuality(::System::Int32 F489F8CE4C4D1749)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SETGLOBALLODQUALITY_OFFSET))(F489F8CE4C4D1749);
		}

		::System::Void SetParticles_1(::Il2CppArray<::System::Object*>* EFED45DFAFC7D95A, ::System::Int32 F0C4195D45FF4AC5, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_1_OFFSET))(this, EFED45DFAFC7D95A, F0C4195D45FF4AC5, A9B543FB0CE9D405);
		}

		static ::System::Void PrintActiveEmitters()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_PRINTACTIVEEMITTERS_OFFSET))();
		}

		::System::Void Emit(::UnityEngine::ParticleSystem_EmitParams A987B3A9147D3638, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem_EmitParams, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET))(this, A987B3A9147D3638, A8641AFB2F850245);
		}

		::System::Void EmitOld_Internal(::UnityEngine::ParticleSystem_Particle& BE06697397A5DF46)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem_Particle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_EMITOLD_INTERNAL_OFFSET))(this, BE06697397A5DF46);
		}

		::System::Void Simulate_1(::System::Single E3528DD04464D710, ::System::Boolean F645D17326A167BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SIMULATE_1_OFFSET))(this, E3528DD04464D710, F645D17326A167BF);
		}

		::UnityEngine::ParticleSystem_CustomDataModule get_customData()
		{
			return ((::UnityEngine::ParticleSystem_CustomDataModule(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_CUSTOMDATA_OFFSET))(this);
		}

		::System::Int32 GetParticles_2(::Unity::Collections::NativeArray_1<::System::Object*> EFED45DFAFC7D95A)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Object*>))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_2_OFFSET))(this, EFED45DFAFC7D95A);
		}

		::UnityEngine::ParticleSystem_MainModule get_main()
		{
			return ((::UnityEngine::ParticleSystem_MainModule(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_MAIN_OFFSET))(this);
		}

		::System::Single GetParticleCurrentSize(::UnityEngine::ParticleSystem_Particle& BE06697397A5DF46)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::ParticleSystem_Particle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTSIZE_OFFSET))(this, BE06697397A5DF46);
		}

		::System::Void Simulate_2(::System::Single E3528DD04464D710, ::System::Boolean F645D17326A167BF, ::System::Boolean A3D6638F1079ED64)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SIMULATE_2_OFFSET))(this, E3528DD04464D710, F645D17326A167BF, A3D6638F1079ED64);
		}

		::System::Void Emit_Internal(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_EMIT_INTERNAL_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Int32 GetParticles_3(::Il2CppArray<::System::Object*>* EFED45DFAFC7D95A, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_3_OFFSET))(this, EFED45DFAFC7D95A, F0C4195D45FF4AC5);
		}

		::System::Void Emit_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 E46944FC060AAF25, ::System::Single F0C4195D45FF4AC5, ::System::Single AE668B8F14D6C190, ::UnityEngine::Color32 E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_EMIT_1_OFFSET))(this, E9B0D312D0999C8E, E46944FC060AAF25, F0C4195D45FF4AC5, AE668B8F14D6C190, E82EDB15B6C516A7);
		}

		::System::Void ResetControlledMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_RESETCONTROLLEDMODE_OFFSET))(this);
		}

		::System::Int32 GetParticles_4(::Il2CppArray<::System::Object*>* EFED45DFAFC7D95A, ::System::Int32 F0C4195D45FF4AC5, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_4_OFFSET))(this, EFED45DFAFC7D95A, F0C4195D45FF4AC5, A9B543FB0CE9D405);
		}

		::System::Void set_randomSeed(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SET_RANDOMSEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Stop(::System::Boolean F645D17326A167BF, ::UnityEngine::ParticleSystemStopBehavior E4EB14DC9F267B95)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::ParticleSystemStopBehavior))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_STOP_OFFSET))(this, F645D17326A167BF, E4EB14DC9F267B95);
		}

		::System::Void set_useAutoRandomSeed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SET_USEAUTORANDOMSEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Stop_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_STOP_1_OFFSET))(this);
		}

		::System::Int32 GetParticles_5(::Il2CppArray<::System::Object*>* EFED45DFAFC7D95A)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_5_OFFSET))(this, EFED45DFAFC7D95A);
		}

		::System::Void Emit_2(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_EMIT_2_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void Stop_2(::System::Boolean F645D17326A167BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_STOP_2_OFFSET))(this, F645D17326A167BF);
		}

		::System::Boolean IsAlive(::System::Boolean F645D17326A167BF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_ISALIVE_OFFSET))(this, F645D17326A167BF);
		}

		::UnityEngine::ParticleSystem_SubEmittersModule get_subEmitters()
		{
			return ((::UnityEngine::ParticleSystem_SubEmittersModule(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_SUBEMITTERS_OFFSET))(this);
		}

		::System::Int32 GetCustomParticleData(::System::Collections::Generic::List_1<::UnityEngine::Vector4>* ACA4591CC6B084D7, ::UnityEngine::ParticleSystemCustomData EF58C107E6E4FE3E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::UnityEngine::ParticleSystemCustomData))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETCUSTOMPARTICLEDATA_OFFSET))(this, ACA4591CC6B084D7, EF58C107E6E4FE3E);
		}

		::System::Void Play_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_PLAY_1_OFFSET))(this);
		}

		::System::Boolean IsAlive_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_ISALIVE_1_OFFSET))(this);
		}

		::UnityEngine::ParticleSystem_TextureSheetAnimationModule get_textureSheetAnimation()
		{
			return ((::UnityEngine::ParticleSystem_TextureSheetAnimationModule(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_TEXTURESHEETANIMATION_OFFSET))(this);
		}

		::UnityEngine::ParticleSystem_TrailModule get_trails()
		{
			return ((::UnityEngine::ParticleSystem_TrailModule(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_TRAILS_OFFSET))(this);
		}

		::System::Void Clear_1(::System::Boolean F645D17326A167BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_CLEAR_1_OFFSET))(this, F645D17326A167BF);
		}

		static ::Il2CppArray<::UnityEngine::ParticleSystem*>* GetActiveEmitters()
		{
			return ((::Il2CppArray<::UnityEngine::ParticleSystem*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETACTIVEEMITTERS_OFFSET))();
		}

		static ::System::Int32 GetActiveEmitterCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETACTIVEEMITTERCOUNT_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::UInt32>* EmitControlledParticles(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F56CDCDA08F97A83)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_EMITCONTROLLEDPARTICLES_OFFSET))(this, F56CDCDA08F97A83);
		}

		::System::Void Emit_3(::UnityEngine::ParticleSystem_Particle BE06697397A5DF46)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem_Particle))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_EMIT_3_OFFSET))(this, BE06697397A5DF46);
		}

		::UnityEngine::ParticleSystem_VelocityOverLifetimeModule get_velocityOverLifetime()
		{
			return ((::UnityEngine::ParticleSystem_VelocityOverLifetimeModule(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_VELOCITYOVERLIFETIME_OFFSET))(this);
		}

		::UnityEngine::Color32 GetParticleCurrentColor(::UnityEngine::ParticleSystem_Particle& BE06697397A5DF46)
		{
			return ((::UnityEngine::Color32(*)(::PVOID, ::UnityEngine::ParticleSystem_Particle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTCOLOR_OFFSET))(this, BE06697397A5DF46);
		}

		::System::Int32 get_particleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_GET_PARTICLECOUNT_OFFSET))(this);
		}

		::System::Void Simulate_3(::System::Single E3528DD04464D710, ::System::Boolean F645D17326A167BF, ::System::Boolean A3D6638F1079ED64, ::System::Boolean F6A467B91B7F7DAF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SIMULATE_3_OFFSET))(this, E3528DD04464D710, F645D17326A167BF, A3D6638F1079ED64, F6A467B91B7F7DAF);
		}

		::System::Void Pause_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_PAUSE_1_OFFSET))(this);
		}

		::System::Void Emit_Injected(::UnityEngine::ParticleSystem_EmitParams& A987B3A9147D3638, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem_EmitParams&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_EMIT_INJECTED_OFFSET))(this, A987B3A9147D3638, A8641AFB2F850245);
		}
	};
}
