#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AI/NavMeshCollectGeometry.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildMarkup.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSettings.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AsyncOperation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::AI { class NavMeshData; }

#define UNITYENGINE_AI_NAVMESHBUILDER_BUILDNAVMESHDATA_OFFSET UNITYSDK_OFFSET(0x1500B6E0)
#define UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCESINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500B9F0)
#define UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCESINTERNAL_OFFSET UNITYSDK_OFFSET(0x1500B6C0)
#define UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCES_1_OFFSET UNITYSDK_OFFSET(0x1500BC90)
#define UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCES_OFFSET UNITYSDK_OFFSET(0x1500B4A0)
#define UNITYENGINE_AI_NAVMESHBUILDER_DESERIALIZEFROMBYTES_OFFSET UNITYSDK_OFFSET(0x1500B6D0)
#define UNITYENGINE_AI_NAVMESHBUILDER_GETSERIALIZEDBYTECOUNTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1500BAC0)
#define UNITYENGINE_AI_NAVMESHBUILDER_SERIALIZETOBYTESINTERNAL_OFFSET UNITYSDK_OFFSET(0x1500BAD0)
#define UNITYENGINE_AI_NAVMESHBUILDER_SERIALIZETOBYTES_OFFSET UNITYSDK_OFFSET(0x1500BA00)
#define UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNCLISTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500B470)
#define UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNCLISTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1500B460)
#define UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNC_OFFSET UNITYSDK_OFFSET(0x1500BAE0)
#define UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATALISTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1500B480)
#define UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATALISTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1500B490)
#define UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATA_OFFSET UNITYSDK_OFFSET(0x1500B840)

namespace UnityEngine::AI
{
	inline static constexpr unsigned int NavMeshBuilder_TypeDefinitionIndex = 61071;

	class NavMeshBuilder : public ::System::Object
	{
	public:
		static ::UnityEngine::AsyncOperation* UpdateNavMeshDataAsyncListInternal(::UnityEngine::AI::NavMeshData* AB86B43DFE29D347, ::UnityEngine::AI::NavMeshBuildSettings AD7860AC60E46A98, ::System::Object* B699831AFB557E5D, ::UnityEngine::Bounds F6A8CD1A6E414E3C)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings, ::System::Object*, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNCLISTINTERNAL_OFFSET))(AB86B43DFE29D347, AD7860AC60E46A98, B699831AFB557E5D, F6A8CD1A6E414E3C);
		}

		static ::System::Boolean UpdateNavMeshDataListInternal_Injected(::UnityEngine::AI::NavMeshData* AB86B43DFE29D347, ::UnityEngine::AI::NavMeshBuildSettings& AD7860AC60E46A98, ::System::Object* B699831AFB557E5D, ::UnityEngine::Bounds& F6A8CD1A6E414E3C)
		{
			return ((::System::Boolean(*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings&, ::System::Object*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATALISTINTERNAL_INJECTED_OFFSET))(AB86B43DFE29D347, AD7860AC60E46A98, B699831AFB557E5D, F6A8CD1A6E414E3C);
		}

		static ::System::Boolean UpdateNavMeshDataListInternal(::UnityEngine::AI::NavMeshData* AB86B43DFE29D347, ::UnityEngine::AI::NavMeshBuildSettings AD7860AC60E46A98, ::System::Object* B699831AFB557E5D, ::UnityEngine::Bounds F6A8CD1A6E414E3C)
		{
			return ((::System::Boolean(*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings, ::System::Object*, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATALISTINTERNAL_OFFSET))(AB86B43DFE29D347, AD7860AC60E46A98, B699831AFB557E5D, F6A8CD1A6E414E3C);
		}

		static ::System::Void CollectSources(::UnityEngine::Bounds F0F22F8E5EF845BB, ::System::Int32 FCDD9DF782929EDE, ::UnityEngine::AI::NavMeshCollectGeometry AA85D5DCF571E94D, ::System::Int32 F13174A13E650626, ::System::Boolean FF08F7ACD6ECE05B, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildMarkup>* B5F2585FA7A91AF6, ::System::Boolean F37204BBABE87CAD, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::UnityEngine::Bounds, ::System::Int32, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildMarkup>*, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCES_OFFSET))(F0F22F8E5EF845BB, FCDD9DF782929EDE, AA85D5DCF571E94D, F13174A13E650626, FF08F7ACD6ECE05B, B5F2585FA7A91AF6, F37204BBABE87CAD, E85F03E480533AF4);
		}

		static ::System::Boolean DeserializeFromBytes(::UnityEngine::AI::NavMeshData* AB86B43DFE29D347, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::Boolean(*)(::UnityEngine::AI::NavMeshData*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_DESERIALIZEFROMBYTES_OFFSET))(AB86B43DFE29D347, E3FEC88589E9A39C);
		}

		static ::UnityEngine::AI::NavMeshData* BuildNavMeshData(::UnityEngine::AI::NavMeshBuildSettings AD7860AC60E46A98, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* B699831AFB557E5D, ::UnityEngine::Bounds F6A8CD1A6E414E3C, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::AI::NavMeshData*(*)(::UnityEngine::AI::NavMeshBuildSettings, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_BUILDNAVMESHDATA_OFFSET))(AD7860AC60E46A98, B699831AFB557E5D, F6A8CD1A6E414E3C, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		static ::System::Boolean UpdateNavMeshData(::UnityEngine::AI::NavMeshData* AB86B43DFE29D347, ::UnityEngine::AI::NavMeshBuildSettings AD7860AC60E46A98, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* B699831AFB557E5D, ::UnityEngine::Bounds F6A8CD1A6E414E3C)
		{
			return ((::System::Boolean(*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATA_OFFSET))(AB86B43DFE29D347, AD7860AC60E46A98, B699831AFB557E5D, F6A8CD1A6E414E3C);
		}

		static ::Il2CppArray<::UnityEngine::AI::NavMeshBuildSource>* CollectSourcesInternal(::System::Int32 FCDD9DF782929EDE, ::UnityEngine::Bounds F0F22F8E5EF845BB, ::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Boolean B71C874A782719AC, ::UnityEngine::AI::NavMeshCollectGeometry AA85D5DCF571E94D, ::System::Int32 F13174A13E650626, ::System::Boolean FF08F7ACD6ECE05B, ::Il2CppArray<::UnityEngine::AI::NavMeshBuildMarkup>* B5F2585FA7A91AF6, ::System::Boolean F37204BBABE87CAD)
		{
			return ((::Il2CppArray<::UnityEngine::AI::NavMeshBuildSource>*(*)(::System::Int32, ::UnityEngine::Bounds, ::UnityEngine::Transform*, ::System::Boolean, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::System::Boolean, ::Il2CppArray<::UnityEngine::AI::NavMeshBuildMarkup>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCESINTERNAL_OFFSET))(FCDD9DF782929EDE, F0F22F8E5EF845BB, BC540AF61DCC47B7, B71C874A782719AC, AA85D5DCF571E94D, F13174A13E650626, FF08F7ACD6ECE05B, B5F2585FA7A91AF6, F37204BBABE87CAD);
		}

		static ::Il2CppArray<::System::Byte>* SerializeToBytes(::UnityEngine::AI::NavMeshData* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::UnityEngine::AI::NavMeshData*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_SERIALIZETOBYTES_OFFSET))(AB86B43DFE29D347);
		}

		static ::UnityEngine::AsyncOperation* UpdateNavMeshDataAsync(::UnityEngine::AI::NavMeshData* AB86B43DFE29D347, ::UnityEngine::AI::NavMeshBuildSettings AD7860AC60E46A98, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* B699831AFB557E5D, ::UnityEngine::Bounds F6A8CD1A6E414E3C)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNC_OFFSET))(AB86B43DFE29D347, AD7860AC60E46A98, B699831AFB557E5D, F6A8CD1A6E414E3C);
		}

		static ::System::Int32 GetSerializedByteCountInternal(::UnityEngine::AI::NavMeshData* AB86B43DFE29D347)
		{
			return ((::System::Int32(*)(::UnityEngine::AI::NavMeshData*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_GETSERIALIZEDBYTECOUNTINTERNAL_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Void SerializeToBytesInternal(::UnityEngine::AI::NavMeshData* AB86B43DFE29D347, ::Il2CppArray<::System::Byte>* F846B53F2831829D)
		{
			return ((::System::Void(*)(::UnityEngine::AI::NavMeshData*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_SERIALIZETOBYTESINTERNAL_OFFSET))(AB86B43DFE29D347, F846B53F2831829D);
		}

		static ::System::Void CollectSources_1(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Int32 FCDD9DF782929EDE, ::UnityEngine::AI::NavMeshCollectGeometry AA85D5DCF571E94D, ::System::Int32 F13174A13E650626, ::System::Boolean FF08F7ACD6ECE05B, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildMarkup>* B5F2585FA7A91AF6, ::System::Boolean F37204BBABE87CAD, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Int32, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildMarkup>*, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCES_1_OFFSET))(BC540AF61DCC47B7, FCDD9DF782929EDE, AA85D5DCF571E94D, F13174A13E650626, FF08F7ACD6ECE05B, B5F2585FA7A91AF6, F37204BBABE87CAD, E85F03E480533AF4);
		}

		static ::UnityEngine::AsyncOperation* UpdateNavMeshDataAsyncListInternal_Injected(::UnityEngine::AI::NavMeshData* AB86B43DFE29D347, ::UnityEngine::AI::NavMeshBuildSettings& AD7860AC60E46A98, ::System::Object* B699831AFB557E5D, ::UnityEngine::Bounds& F6A8CD1A6E414E3C)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings&, ::System::Object*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNCLISTINTERNAL_INJECTED_OFFSET))(AB86B43DFE29D347, AD7860AC60E46A98, B699831AFB557E5D, F6A8CD1A6E414E3C);
		}

		static ::Il2CppArray<::UnityEngine::AI::NavMeshBuildSource>* CollectSourcesInternal_Injected(::System::Int32 FCDD9DF782929EDE, ::UnityEngine::Bounds& F0F22F8E5EF845BB, ::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Boolean B71C874A782719AC, ::UnityEngine::AI::NavMeshCollectGeometry AA85D5DCF571E94D, ::System::Int32 F13174A13E650626, ::System::Boolean FF08F7ACD6ECE05B, ::Il2CppArray<::UnityEngine::AI::NavMeshBuildMarkup>* B5F2585FA7A91AF6, ::System::Boolean F37204BBABE87CAD)
		{
			return ((::Il2CppArray<::UnityEngine::AI::NavMeshBuildSource>*(*)(::System::Int32, ::UnityEngine::Bounds&, ::UnityEngine::Transform*, ::System::Boolean, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::System::Boolean, ::Il2CppArray<::UnityEngine::AI::NavMeshBuildMarkup>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCESINTERNAL_INJECTED_OFFSET))(FCDD9DF782929EDE, F0F22F8E5EF845BB, BC540AF61DCC47B7, B71C874A782719AC, AA85D5DCF571E94D, F13174A13E650626, FF08F7ACD6ECE05B, B5F2585FA7A91AF6, F37204BBABE87CAD);
		}
	};
}
