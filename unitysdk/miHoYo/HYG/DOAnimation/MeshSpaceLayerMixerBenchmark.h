#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorder.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/MeshSpaceLayerMixerBenchmark_BenchState.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/MeshSpaceLayerMixerBenchmark_B66E6CC167CF0107.h"

class EC70D69B52733874;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::DOAnimation { class MeshSpaceLayerSetup; }

#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_CLEANUPENTITIES_OFFSET UNITYSDK_OFFSET(0x9D82E70)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_COLLECTSAMPLE_OFFSET UNITYSDK_OFFSET(0x9D82210)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_COMPUTEAVERAGE_OFFSET UNITYSDK_OFFSET(0x9D7F740)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_COMPUTEMAX_OFFSET UNITYSDK_OFFSET(0x9D7FCF0)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_COMPUTEPERCENTILE_OFFSET UNITYSDK_OFFSET(0x9D80290)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_COMPUTESUM_OFFSET UNITYSDK_OFFSET(0x9D7F880)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_ENSURESAMPLECAPACITY_OFFSET UNITYSDK_OFFSET(0x9D7F4D0)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_FORMATBYTES_OFFSET UNITYSDK_OFFSET(0x9D7F5B0)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_FORMATNSTOMS_OFFSET UNITYSDK_OFFSET(0x9D825F0)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_FORMATROW_OFFSET UNITYSDK_OFFSET(0x9D81490)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_GENERATEPASSFAILSUMMARY_OFFSET UNITYSDK_OFFSET(0x9D81AD0)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_GENERATEREPORT_OFFSET UNITYSDK_OFFSET(0x9D80440)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_RUNBENCHMARKSEQUENCE_OFFSET UNITYSDK_OFFSET(0x9D83170)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_RUNSINGLEROUND_OFFSET UNITYSDK_OFFSET(0x9D83260)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_SAVEANDOPENREPORT_OFFSET UNITYSDK_OFFSET(0x9D7F990)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_SPAWNENTITIES_OFFSET UNITYSDK_OFFSET(0x9D82720)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_STARTBENCHMARK_OFFSET UNITYSDK_OFFSET(0x9D83350)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_STARTRECORDERS_OFFSET UNITYSDK_OFFSET(0x9D7F250)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_STOPRECORDERS_OFFSET UNITYSDK_OFFSET(0x9D7FE30)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_STORERESULTS_OFFSET UNITYSDK_OFFSET(0x9D83AC0)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK__CTOR_OFFSET UNITYSDK_OFFSET(0x9D7FF50)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int MeshSpaceLayerMixerBenchmark_TypeDefinitionIndex = 22969;

	class MeshSpaceLayerMixerBenchmark : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Double DeltaThresholdSingleMs; // 0x0
		// static const ::System::Double DeltaThresholdSmallMs; // 0x0
		// static const ::System::Double DeltaThresholdLargeMs; // 0x0
		// static const ::System::Int32 SmallEntityCountLimit = 0xA; // 0x0
		::UnityEngine::GameObject* _characterPrefab; // 0x20
		::Il2CppArray<::miHoYo::HYG::DOAnimation::MeshSpaceLayerSetup*>* _layers; // 0x28
		::Il2CppArray<::System::Int32>* _entityCounts; // 0x30
		::System::Int32 _warmupFrames; // 0x38
		::System::Int32 _sampleFrames; // 0x3C
		::System::Boolean _profileProcessAnimation; // 0x40
		::System::Boolean _enablePropertyForwarding; // 0x41
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::DOAnimation::MeshSpaceLayerMixerBenchmark_BenchState _state; // 0x44
		::System::Boolean _useNewMixer; // 0x48
		::System::Byte _padding1[0x3];
		::System::Int32 _currentEntityCountIndex; // 0x4C
		::System::Int32 _frameCounter; // 0x50
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _spawnedInstances; // 0x58
		::System::Collections::Generic::List_1<::EC70D69B52733874*>* _meshSpaceLists; // 0x60
		::Unity::Profiling::ProfilerRecorder _directorBeginRecorder; // 0x68
		::Unity::Profiling::ProfilerRecorder _directorEndRecorder; // 0x70
		::Unity::Profiling::ProfilerRecorder _gcAllocRecorder; // 0x78
		::System::Collections::Generic::List_1<::System::Int64>* _directorSamples; // 0x80
		::System::Collections::Generic::List_1<::System::Int64>* _gcAllocSamples; // 0x88
		::System::Text::StringBuilder* _report; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _defaultResults; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _newMixerResults; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK__CTOR_OFFSET))(this);
		}

		::System::Void StartRecorders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_STARTRECORDERS_OFFSET))(this);
		}

		static ::System::String* FormatBytes(::System::Int64 E3FEC88589E9A39C)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_FORMATBYTES_OFFSET))(E3FEC88589E9A39C);
		}

		static ::System::Double ComputeAverage(::System::Collections::Generic::List_1<::System::Int64>* E30AB60985C503C1)
		{
			return ((::System::Double(*)(::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_COMPUTEAVERAGE_OFFSET))(E30AB60985C503C1);
		}

		static ::System::Int64 ComputeSum(::System::Collections::Generic::List_1<::System::Int64>* E30AB60985C503C1)
		{
			return ((::System::Int64(*)(::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_COMPUTESUM_OFFSET))(E30AB60985C503C1);
		}

		::System::Void SaveAndOpenReport()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_SAVEANDOPENREPORT_OFFSET))(this);
		}

		static ::System::Double ComputeMax(::System::Collections::Generic::List_1<::System::Int64>* E30AB60985C503C1)
		{
			return ((::System::Double(*)(::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_COMPUTEMAX_OFFSET))(E30AB60985C503C1);
		}

		::System::Void StopRecorders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_STOPRECORDERS_OFFSET))(this);
		}

		::System::Void EnsureSampleCapacity(::System::Collections::Generic::List_1<::System::Int64>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_ENSURESAMPLECAPACITY_OFFSET))(this, E35136D3F9C59332);
		}

		static ::System::Double ComputePercentile(::System::Collections::Generic::List_1<::System::Int64>* E30AB60985C503C1, ::System::Single EF31C3B80E7DB0A5)
		{
			return ((::System::Double(*)(::System::Collections::Generic::List_1<::System::Int64>*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_COMPUTEPERCENTILE_OFFSET))(E30AB60985C503C1, EF31C3B80E7DB0A5);
		}

		::System::Void GenerateReport()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_GENERATEREPORT_OFFSET))(this);
		}

		::System::String* FormatRow(::System::Int32 F6E578F29C74B60C, ::System::String* F6606FDB34C93E00, ::miHoYo::HYG::DOAnimation::MeshSpaceLayerMixerBenchmark_B66E6CC167CF0107 EA4F97DD668BF1E6)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::String*, ::miHoYo::HYG::DOAnimation::MeshSpaceLayerMixerBenchmark_B66E6CC167CF0107))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_FORMATROW_OFFSET))(this, F6E578F29C74B60C, F6606FDB34C93E00, EA4F97DD668BF1E6);
		}

		::System::Void CollectSample()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_COLLECTSAMPLE_OFFSET))(this);
		}

		static ::System::String* FormatNsToMs(::System::Double B7F66932B715F69C)
		{
			return ((::System::String*(*)(::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_FORMATNSTOMS_OFFSET))(B7F66932B715F69C);
		}

		::System::Void GeneratePassFailSummary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_GENERATEPASSFAILSUMMARY_OFFSET))(this);
		}

		::System::Void SpawnEntities(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_SPAWNENTITIES_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void CleanupEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_CLEANUPENTITIES_OFFSET))(this);
		}

		::System::Collections::IEnumerator* RunBenchmarkSequence()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_RUNBENCHMARKSEQUENCE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* RunSingleRound()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_RUNSINGLEROUND_OFFSET))(this);
		}

		::System::Void StartBenchmark()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_STARTBENCHMARK_OFFSET))(this);
		}

		::System::Void StoreResults(::System::Int32 F6E578F29C74B60C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERBENCHMARK_STORERESULTS_OFFSET))(this, F6E578F29C74B60C);
		}
	};
}
