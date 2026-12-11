#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/DebugScreenCapture.h"
#include "unitysdk/UnityEngine/TextureFormat.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace Unity::Profiling::Memory { class MemorySnapshotMetadata; }

#define UNITY_PROFILING_MEMORY_MEMORYPROFILER_FINALIZESNAPSHOT_OFFSET UNITYSDK_OFFSET(0x150680F0)
#define UNITY_PROFILING_MEMORY_MEMORYPROFILER_PREPAREMETADATA_OFFSET UNITYSDK_OFFSET(0x15067DF0)
#define UNITY_PROFILING_MEMORY_MEMORYPROFILER_SAVESCREENSHOTTODISK_OFFSET UNITYSDK_OFFSET(0x15068050)
#define UNITY_PROFILING_MEMORY_MEMORYPROFILER_WRITEINTTOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x15067D40)
#define UNITY_PROFILING_MEMORY_MEMORYPROFILER_WRITESTRINGTOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x15067FD0)

namespace Unity::Profiling::Memory
{
	inline static constexpr unsigned int MemoryProfiler_TypeDefinitionIndex = 52363;

	class MemoryProfiler : public ::System::Object
	{
	public:
		static ::System::Action_2<::System::String*, ::System::Boolean>** StaticGet_m_SnapshotFinished()
		{
			return (::System::Action_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MemoryProfiler_TypeDefinitionIndex)->GetStaticField(0x2A2B8, 2);
		}
		static ::System::Action_3<::System::String*, ::System::Boolean, ::Unity::Profiling::DebugScreenCapture>** StaticGet_m_SaveScreenshotToDisk()
		{
			return (::System::Action_3<::System::String*, ::System::Boolean, ::Unity::Profiling::DebugScreenCapture>**)Il2CppClass::FromTypeDefinitionIndex(MemoryProfiler_TypeDefinitionIndex)->GetStaticField(0x2A2C0, 2);
		}
		static ::System::Action_1<::Unity::Profiling::Memory::MemorySnapshotMetadata*>** StaticGet_CreatingMetadata()
		{
			return (::System::Action_1<::Unity::Profiling::Memory::MemorySnapshotMetadata*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryProfiler_TypeDefinitionIndex)->GetStaticField(0x2A2C8, 2);
		}

		static ::System::Int32 WriteIntToByteArray(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_PROFILING_MEMORY_MEMORYPROFILER_WRITEINTTOBYTEARRAY_OFFSET))(E59ACB20668AB767, A9B543FB0CE9D405, E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* PrepareMetadata()
		{
			return ((::Il2CppArray<::System::Byte>*(*)())((::PBYTE)hIl2Cpp + UNITY_PROFILING_MEMORY_MEMORYPROFILER_PREPAREMETADATA_OFFSET))();
		}

		static ::System::Void SaveScreenshotToDisk(::System::String* F3750C4E81B54C2E, ::System::Boolean EA4F97DD668BF1E6, ::System::IntPtr E22173A5DA5B6B63, ::System::Int32 A1417A92A626852A, ::UnityEngine::TextureFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Void(*)(::System::String*, ::System::Boolean, ::System::IntPtr, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_PROFILING_MEMORY_MEMORYPROFILER_SAVESCREENSHOTTODISK_OFFSET))(F3750C4E81B54C2E, EA4F97DD668BF1E6, E22173A5DA5B6B63, A1417A92A626852A, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93);
		}

		static ::System::Void FinalizeSnapshot(::System::String* F3750C4E81B54C2E, ::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_PROFILING_MEMORY_MEMORYPROFILER_FINALIZESNAPSHOT_OFFSET))(F3750C4E81B54C2E, EA4F97DD668BF1E6);
		}

		static ::System::Int32 WriteStringToByteArray(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405, ::System::String* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_PROFILING_MEMORY_MEMORYPROFILER_WRITESTRINGTOBYTEARRAY_OFFSET))(E59ACB20668AB767, A9B543FB0CE9D405, E195662459BB85EA);
		}
	};
}
