#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Splines/SplineKnotIndex.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine::Splines { class KnotLinkCollection_KnotLink; }

#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_GETKNOTLINKSINTERNAL_OFFSET UNITYSDK_OFFSET(0x14F17B10)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTINSERTED_1_OFFSET UNITYSDK_OFFSET(0x14F17DA0)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTINSERTED_OFFSET UNITYSDK_OFFSET(0x14F17BD0)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTREMOVED_1_OFFSET UNITYSDK_OFFSET(0x14F17DC0)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTREMOVED_OFFSET UNITYSDK_OFFSET(0x14F17D60)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_SHIFTKNOTINDICES_OFFSET UNITYSDK_OFFSET(0x14F17BE0)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_TRYGETKNOTLINKS_OFFSET UNITYSDK_OFFSET(0x14F17CD0)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_UNLINK_OFFSET UNITYSDK_OFFSET(0x14F17A00)
#define UNITYENGINE_SPLINES_KNOTLINKCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14F17B90)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int KnotLinkCollection_TypeDefinitionIndex = 60447;

	class KnotLinkCollection : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* m_KnotsLink; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Void Unlink(::UnityEngine::Splines::SplineKnotIndex F740162D7DA58DED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineKnotIndex))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_UNLINK_OFFSET))(this, F740162D7DA58DED);
		}

		::System::Void KnotInserted(::UnityEngine::Splines::SplineKnotIndex A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineKnotIndex))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTINSERTED_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Splines::KnotLinkCollection_KnotLink* GetKnotLinksInternal(::UnityEngine::Splines::SplineKnotIndex A49D34EC4D431153)
		{
			return ((::UnityEngine::Splines::KnotLinkCollection_KnotLink*(*)(::PVOID, ::UnityEngine::Splines::SplineKnotIndex))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_GETKNOTLINKSINTERNAL_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean TryGetKnotLinks(::UnityEngine::Splines::SplineKnotIndex B7AD691BE0EF9F16, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Splines::SplineKnotIndex>*& B6E30197FFD05D7F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Splines::SplineKnotIndex, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Splines::SplineKnotIndex>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_TRYGETKNOTLINKS_OFFSET))(this, B7AD691BE0EF9F16, B6E30197FFD05D7F);
		}

		::System::Void KnotRemoved(::UnityEngine::Splines::SplineKnotIndex A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineKnotIndex))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTREMOVED_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ShiftKnotIndices(::UnityEngine::Splines::SplineKnotIndex A49D34EC4D431153, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineKnotIndex, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_SHIFTKNOTINDICES_OFFSET))(this, A49D34EC4D431153, A9B543FB0CE9D405);
		}

		::System::Void KnotInserted_1(::System::Int32 A82EE8B45585AEA3, ::System::Int32 B7AD691BE0EF9F16)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTINSERTED_1_OFFSET))(this, A82EE8B45585AEA3, B7AD691BE0EF9F16);
		}

		::System::Void KnotRemoved_1(::System::Int32 A82EE8B45585AEA3, ::System::Int32 B7AD691BE0EF9F16)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_KNOTLINKCOLLECTION_KNOTREMOVED_1_OFFSET))(this, A82EE8B45585AEA3, B7AD691BE0EF9F16);
		}
	};
}
