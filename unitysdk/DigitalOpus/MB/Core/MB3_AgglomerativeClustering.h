#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DigitalOpus::MB::Core { class ProgressUpdateCancelableDelegate; }
namespace DigitalOpus::MB::Core { template <typename T1, typename T2> class PriorityQueue_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING_AGGLOMERATE_OFFSET UNITYSDK_OFFSET(0x20727CC0)
#define DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING_EUCLIDEAN_DISTANCE_OFFSET UNITYSDK_OFFSET(0x20727C70)
#define DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING_MAIN_OFFSET UNITYSDK_OFFSET(0x20729F60)
#define DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING_TESTRUN_OFFSET UNITYSDK_OFFSET(0x20729DA0)
#define DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING__CTOR_OFFSET UNITYSDK_OFFSET(0x2072A0C0)
#define DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING__REFILLPRIORITYQWITHSOME_OFFSET UNITYSDK_OFFSET(0x207295F0)

namespace DigitalOpus::MB::Core
{
	inline static constexpr unsigned int MB3_AgglomerativeClustering_TypeDefinitionIndex = 100280;

	class MB3_AgglomerativeClustering : public ::System::Object
	{
	public:
		// static const ::System::Int32 MAX_PRIORITY_Q_SIZE = 0x800; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* items; // 0x10
		::Il2CppArray<::System::Object*>* clusters; // 0x18
		::System::Boolean wasCanceled; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING__CTOR_OFFSET))(this);
		}

		::System::Single euclidean_distance(::UnityEngine::Vector3 a, ::UnityEngine::Vector3 b)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING_EUCLIDEAN_DISTANCE_OFFSET))(this, a, b);
		}

		::System::Boolean agglomerate(::DigitalOpus::MB::Core::ProgressUpdateCancelableDelegate* progFunc)
		{
			return ((::System::Boolean(*)(::PVOID, ::DigitalOpus::MB::Core::ProgressUpdateCancelableDelegate*))((::PBYTE)hIl2Cpp + DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING_AGGLOMERATE_OFFSET))(this, progFunc);
		}

		::System::Single _RefillPriorityQWithSome(::DigitalOpus::MB::Core::PriorityQueue_2<::System::Single, ::System::Object*>* pq, ::System::Collections::Generic::List_1<::System::Object*>* unclustered, ::Il2CppArray<::System::Object*>* clusters, ::DigitalOpus::MB::Core::ProgressUpdateCancelableDelegate* progFunc)
		{
			return ((::System::Single(*)(::PVOID, ::DigitalOpus::MB::Core::PriorityQueue_2<::System::Single, ::System::Object*>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::DigitalOpus::MB::Core::ProgressUpdateCancelableDelegate*))((::PBYTE)hIl2Cpp + DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING__REFILLPRIORITYQWITHSOME_OFFSET))(this, pq, unclustered, clusters, progFunc);
		}

		::System::Int32 TestRun(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* gos)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING_TESTRUN_OFFSET))(this, gos);
		}

		static ::System::Void Main()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIGITALOPUS_MB_CORE_MB3_AGGLOMERATIVECLUSTERING_MAIN_OFFSET))();
		}
	};
}
