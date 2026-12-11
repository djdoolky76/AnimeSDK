#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Playables/DirectorUpdateMode.h"
#include "unitysdk/UnityEngine/Playables/FrameRate.h"

namespace System { class String; }
namespace UnityEngine { class IExposedPropertyTable; }

#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CONNECTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509D030)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CONNECTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1509D110)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATEPLAYABLEHANDLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CD10)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATEPLAYABLEHANDLE_OFFSET UNITYSDK_OFFSET(0x1509CD40)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATESCRIPTOUTPUTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CE70)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATESCRIPTOUTPUTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1509D0D0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_1_OFFSET UNITYSDK_OFFSET(0x1509CD70)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CCA0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_OFFSET UNITYSDK_OFFSET(0x1509CC70)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYOUTPUTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CE00)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYOUTPUTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1509D010)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYPLAYABLEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CF10)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYPLAYABLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1509D130)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYSUBGRAPHINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CCC0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYSUBGRAPHINTERNAL_OFFSET UNITYSDK_OFFSET(0x1509CCB0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROY_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509D0E0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROY_OFFSET UNITYSDK_OFFSET(0x1509D0F0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DISCONNECTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CDF0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DISCONNECTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1509CDE0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_1_OFFSET UNITYSDK_OFFSET(0x1509D070)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CDB0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1509D060)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETFRAMERATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CED0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETFRAMERATE_OFFSET UNITYSDK_OFFSET(0x1509CEA0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CD20)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTCOUNT_OFFSET UNITYSDK_OFFSET(0x1509CF00)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509D0A0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1509CFB0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUT_OFFSET UNITYSDK_OFFSET(0x1509CF40)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETPLAYABLECOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CE90)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETPLAYABLECOUNT_OFFSET UNITYSDK_OFFSET(0x1509CE80)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETRESOLVER_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CD30)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETRESOLVER_OFFSET UNITYSDK_OFFSET(0x1509D100)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLECOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CCD0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLECOUNT_OFFSET UNITYSDK_OFFSET(0x1509D120)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CE60)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1509CE20)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1509CFC0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETTIMEUPDATEMODE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CF30)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETTIMEUPDATEMODE_OFFSET UNITYSDK_OFFSET(0x1509CF20)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISDONE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CD00)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISDONE_OFFSET UNITYSDK_OFFSET(0x1509CCF0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISMATCHFRAMERATEENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CE10)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISMATCHFRAMERATEENABLED_OFFSET UNITYSDK_OFFSET(0x1509D080)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISPLAYING_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509D020)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x1509D0B0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISVALID_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509D000)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISVALID_OFFSET UNITYSDK_OFFSET(0x1509D090)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_PLAY_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509D050)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_PLAY_OFFSET UNITYSDK_OFFSET(0x1509D040)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETRESOLVER_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CDD0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETRESOLVER_OFFSET UNITYSDK_OFFSET(0x1509CDC0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETTIMEUPDATEMODE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CCE0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETTIMEUPDATEMODE_OFFSET UNITYSDK_OFFSET(0x1509CDA0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_STOP_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CEE0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_STOP_OFFSET UNITYSDK_OFFSET(0x1509D0C0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SYNCHRONIZEEVALUATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x1509CEF0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SYNCHRONIZEEVALUATION_OFFSET UNITYSDK_OFFSET(0x1509D140)

namespace UnityEngine::Playables
{
	inline static constexpr unsigned int PlayableGraph_TypeDefinitionIndex = 52871;

	struct alignas(4) PlayableGraph
	{
		::System::IntPtr m_Handle; // 0x10
		::System::UInt32 m_Version; // 0x18

		/*
		static ::UnityEngine::Playables::PlayableGraph Create(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Playables::PlayableGraph(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_OFFSET))(E72BDBB74FF9E4A2);
		}
		*/

		/*
		::System::Void DestroySubgraphInternal(::UnityEngine::Playables::PlayableHandle E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYSUBGRAPHINTERNAL_OFFSET))(this, E24F2F5AE57FDDE6);
		}
		*/

		/*
		static ::System::Int32 GetRootPlayableCount_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::System::Int32(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLECOUNT_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		/*
		static ::System::Void SetTimeUpdateMode_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::UnityEngine::Playables::DirectorUpdateMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::UnityEngine::Playables::DirectorUpdateMode))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETTIMEUPDATEMODE_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		::System::Boolean IsDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISDONE_OFFSET))(this);
		}

		/*
		static ::System::Void CreatePlayableHandle_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::UnityEngine::Playables::PlayableHandle& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::UnityEngine::Playables::PlayableHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATEPLAYABLEHANDLE_INJECTED_OFFSET))(BF9836C7AB2C0426, B8B007D6F7F41854);
		}
		*/

		/*
		static ::System::Int32 GetOutputCount_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::System::Int32(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTCOUNT_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		/*
		static ::UnityEngine::IExposedPropertyTable* GetResolver_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::UnityEngine::IExposedPropertyTable*(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETRESOLVER_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		/*
		::UnityEngine::Playables::PlayableHandle CreatePlayableHandle()
		{
			return ((::UnityEngine::Playables::PlayableHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATEPLAYABLEHANDLE_OFFSET))(this);
		}
		*/

		/*
		static ::UnityEngine::Playables::PlayableGraph Create_1()
		{
			return ((::UnityEngine::Playables::PlayableGraph(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_1_OFFSET))();
		}
		*/

		::System::Void SetTimeUpdateMode(::UnityEngine::Playables::DirectorUpdateMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::DirectorUpdateMode))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETTIMEUPDATEMODE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Void Evaluate_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_INJECTED_OFFSET))(BF9836C7AB2C0426, E137857F053F828C);
		}
		*/

		::System::Void SetResolver(::UnityEngine::IExposedPropertyTable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::IExposedPropertyTable*))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETRESOLVER_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Void DisconnectInternal(::UnityEngine::Playables::PlayableHandle E24F2F5AE57FDDE6, ::System::Int32 E530823F3CD0210A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableHandle, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DISCONNECTINTERNAL_OFFSET))(this, E24F2F5AE57FDDE6, E530823F3CD0210A);
		}
		*/

		/*
		static ::System::Void DestroyOutputInternal_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::UnityEngine::Playables::PlayableOutputHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::UnityEngine::Playables::PlayableOutputHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYOUTPUTINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, E60C781D5FF2FD9B);
		}
		*/

		/*
		static ::System::Boolean IsMatchFrameRateEnabled_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISMATCHFRAMERATEENABLED_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		/*
		::UnityEngine::Playables::PlayableHandle GetRootPlayableInternal(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Playables::PlayableHandle(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLEINTERNAL_OFFSET))(this, A49D34EC4D431153);
		}
		*/

		/*
		static ::System::Boolean CreateScriptOutputInternal_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Playables::PlayableOutputHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::PlayableGraph&, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATESCRIPTOUTPUTINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, E72BDBB74FF9E4A2, E60C781D5FF2FD9B);
		}
		*/

		/*
		static ::System::Void Create_Injected(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Playables::PlayableGraph& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_INJECTED_OFFSET))(E72BDBB74FF9E4A2, B8B007D6F7F41854);
		}
		*/

		::System::Int32 GetPlayableCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETPLAYABLECOUNT_OFFSET))(this);
		}

		::UnityEngine::Playables::FrameRate GetFrameRate()
		{
			return ((::UnityEngine::Playables::FrameRate(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETFRAMERATE_OFFSET))(this);
		}

		/*
		static ::System::Void Stop_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_STOP_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		/*
		static ::System::Void SynchronizeEvaluation_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::UnityEngine::Playables::PlayableGraph& E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SYNCHRONIZEEVALUATION_INJECTED_OFFSET))(BF9836C7AB2C0426, E24F2F5AE57FDDE6);
		}
		*/

		::System::Int32 GetOutputCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTCOUNT_OFFSET))(this);
		}

		/*
		static ::System::Void DestroyPlayableInternal_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::UnityEngine::Playables::PlayableHandle& E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::UnityEngine::Playables::PlayableHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYPLAYABLEINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, E24F2F5AE57FDDE6);
		}
		*/

		::UnityEngine::Playables::DirectorUpdateMode GetTimeUpdateMode()
		{
			return ((::UnityEngine::Playables::DirectorUpdateMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETTIMEUPDATEMODE_OFFSET))(this);
		}

		/*
		::UnityEngine::Playables::PlayableOutput GetOutput(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Playables::PlayableOutput(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUT_OFFSET))(this, A49D34EC4D431153);
		}
		*/

		/*
		::UnityEngine::Playables::Playable GetRootPlayable(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLE_OFFSET))(this, A49D34EC4D431153);
		}
		*/

		/*
		static ::System::Boolean IsValid_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISVALID_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		/*
		static ::System::Void DestroySubgraphInternal_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::UnityEngine::Playables::PlayableHandle& E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::UnityEngine::Playables::PlayableHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYSUBGRAPHINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, E24F2F5AE57FDDE6);
		}
		*/

		/*
		::System::Void DestroyOutputInternal(::UnityEngine::Playables::PlayableOutputHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableOutputHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYOUTPUTINTERNAL_OFFSET))(this, E60C781D5FF2FD9B);
		}
		*/

		/*
		static ::System::Boolean IsPlaying_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISPLAYING_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		/*
		static ::System::Boolean ConnectInternal_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::UnityEngine::Playables::PlayableHandle& FF234AD3F764F6AB, ::System::Int32 A9F123A6D5CB6C19, ::UnityEngine::Playables::PlayableHandle& A5EC181AC2EC5E6E, ::System::Int32 EAFC5EA4B0072F4B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::PlayableGraph&, ::UnityEngine::Playables::PlayableHandle&, ::System::Int32, ::UnityEngine::Playables::PlayableHandle&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CONNECTINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, FF234AD3F764F6AB, A9F123A6D5CB6C19, A5EC181AC2EC5E6E, EAFC5EA4B0072F4B);
		}
		*/

		/*
		static ::System::Void GetFrameRate_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::UnityEngine::Playables::FrameRate& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::UnityEngine::Playables::FrameRate&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETFRAMERATE_INJECTED_OFFSET))(BF9836C7AB2C0426, B8B007D6F7F41854);
		}
		*/

		::System::Void Play()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_PLAY_OFFSET))(this);
		}

		/*
		static ::System::Void SetResolver_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::UnityEngine::IExposedPropertyTable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::UnityEngine::IExposedPropertyTable*))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETRESOLVER_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_OFFSET))(this);
		}

		::System::Boolean IsMatchFrameRateEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISMATCHFRAMERATEENABLED_OFFSET))(this);
		}

		/*
		static ::System::Void Play_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_PLAY_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean GetOutputInternal_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Playables::PlayableOutputHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::PlayableGraph&, ::System::Int32, ::UnityEngine::Playables::PlayableOutputHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, A49D34EC4D431153, E60C781D5FF2FD9B);
		}
		*/

		::System::Boolean IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISPLAYING_OFFSET))(this);
		}

		/*
		static ::System::Int32 GetPlayableCount_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::System::Int32(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETPLAYABLECOUNT_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_STOP_OFFSET))(this);
		}

		::System::Void Evaluate_1(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_1_OFFSET))(this, E137857F053F828C);
		}

		/*
		::System::Boolean CreateScriptOutputInternal(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Playables::PlayableOutputHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATESCRIPTOUTPUTINTERNAL_OFFSET))(this, E72BDBB74FF9E4A2, E60C781D5FF2FD9B);
		}
		*/

		/*
		::System::Boolean GetOutputInternal(::System::Int32 A49D34EC4D431153, ::UnityEngine::Playables::PlayableOutputHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Playables::PlayableOutputHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTINTERNAL_OFFSET))(this, A49D34EC4D431153, E60C781D5FF2FD9B);
		}
		*/

		/*
		static ::System::Void Destroy_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROY_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROY_OFFSET))(this);
		}

		/*
		static ::System::Void DisconnectInternal_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::UnityEngine::Playables::PlayableHandle& E24F2F5AE57FDDE6, ::System::Int32 E530823F3CD0210A)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::UnityEngine::Playables::PlayableHandle&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DISCONNECTINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, E24F2F5AE57FDDE6, E530823F3CD0210A);
		}
		*/

		/*
		static ::System::Void GetRootPlayableInternal_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Playables::PlayableHandle& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::System::Int32, ::UnityEngine::Playables::PlayableHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLEINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, A49D34EC4D431153, B8B007D6F7F41854);
		}
		*/

		::UnityEngine::IExposedPropertyTable* GetResolver()
		{
			return ((::UnityEngine::IExposedPropertyTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETRESOLVER_OFFSET))(this);
		}

		/*
		::System::Boolean ConnectInternal(::UnityEngine::Playables::PlayableHandle FF234AD3F764F6AB, ::System::Int32 A9F123A6D5CB6C19, ::UnityEngine::Playables::PlayableHandle A5EC181AC2EC5E6E, ::System::Int32 EAFC5EA4B0072F4B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::PlayableHandle, ::System::Int32, ::UnityEngine::Playables::PlayableHandle, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CONNECTINTERNAL_OFFSET))(this, FF234AD3F764F6AB, A9F123A6D5CB6C19, A5EC181AC2EC5E6E, EAFC5EA4B0072F4B);
		}
		*/

		/*
		static ::System::Boolean IsDone_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISDONE_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		::System::Int32 GetRootPlayableCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLECOUNT_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Playables::DirectorUpdateMode GetTimeUpdateMode_Injected(::UnityEngine::Playables::PlayableGraph& BF9836C7AB2C0426)
		{
			return ((::UnityEngine::Playables::DirectorUpdateMode(*)(::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETTIMEUPDATEMODE_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		/*
		::System::Void DestroyPlayableInternal(::UnityEngine::Playables::PlayableHandle E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYPLAYABLEINTERNAL_OFFSET))(this, E24F2F5AE57FDDE6);
		}
		*/

		/*
		::System::Void SynchronizeEvaluation(::UnityEngine::Playables::PlayableGraph E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SYNCHRONIZEEVALUATION_OFFSET))(this, E24F2F5AE57FDDE6);
		}
		*/
	};
}
