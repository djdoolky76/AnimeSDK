#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Splines/SliceDirection.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define UNITYENGINE_SPLINES_SPLINERANGE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14F18100)
#define UNITYENGINE_SPLINES_SPLINERANGE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14F181B0)
#define UNITYENGINE_SPLINES_SPLINERANGE_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x14F18240)
#define UNITYENGINE_SPLINES_SPLINERANGE_GET_END_OFFSET UNITYSDK_OFFSET(0x14F18250)
#define UNITYENGINE_SPLINES_SPLINERANGE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14F18060)
#define UNITYENGINE_SPLINES_SPLINERANGE_GET_START_OFFSET UNITYSDK_OFFSET(0x14F18210)
#define UNITYENGINE_SPLINES_SPLINERANGE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14F18070)
#define UNITYENGINE_SPLINES_SPLINERANGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14F18270)
#define UNITYENGINE_SPLINES_SPLINERANGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14F18220)
#define UNITYENGINE_SPLINES_SPLINERANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F18190)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineRange_TypeDefinitionIndex = 60451;

	struct alignas(4) SplineRange
	{
		::System::Int32 m_Start; // 0x10
		::System::Int32 m_Count; // 0x14
		::UnityEngine::Splines::SliceDirection m_Direction; // 0x18

		::System::Void _ctor(::System::Int32 BE821AEA28752116, ::System::Int32 A8641AFB2F850245, ::UnityEngine::Splines::SliceDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Splines::SliceDirection))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE__CTOR_OFFSET))(this, BE821AEA28752116, A8641AFB2F850245, EB43923D60F530A4);
		}

		::System::Void _ctor_1(::System::Int32 BE821AEA28752116, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE__CTOR_1_OFFSET))(this, BE821AEA28752116, A8641AFB2F850245);
		}

		::System::Int32 get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_GET_COUNT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Int32>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 get_Start()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_GET_START_OFFSET))(this);
		}

		::UnityEngine::Splines::SliceDirection get_Direction()
		{
			return ((::UnityEngine::Splines::SliceDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_GET_DIRECTION_OFFSET))(this);
		}

		::System::Int32 get_End()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_GET_END_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_TOSTRING_OFFSET))(this);
		}
	};
}
