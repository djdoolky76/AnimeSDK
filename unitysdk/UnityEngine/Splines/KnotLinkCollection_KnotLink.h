#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Splines/SplineKnotIndex.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTLINK_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14F17E00)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTLINK_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14F17FC0)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTLINK_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14F17FE0)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTLINK_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14F17EA0)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTLINK__CTOR_OFFSET UNITYSDK_OFFSET(0x14F18020)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int KnotLinkCollection_KnotLink_TypeDefinitionIndex = 60446;

	class KnotLinkCollection_KnotLink : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Splines::SplineKnotIndex>* Knots; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTLINK__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::SplineKnotIndex>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::SplineKnotIndex>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTLINK_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTLINK_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTLINK_GET_COUNT_OFFSET))(this);
		}

		::UnityEngine::Splines::SplineKnotIndex get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Splines::SplineKnotIndex(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTLINK_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
