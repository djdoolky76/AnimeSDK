#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_SORTINGLAYERRANGE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1507C480)
#define UNITYENGINE_RENDERING_SORTINGLAYERRANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1507C410)
#define UNITYENGINE_RENDERING_SORTINGLAYERRANGE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1507C4B0)
#define UNITYENGINE_RENDERING_SORTINGLAYERRANGE_GET_ALL_OFFSET UNITYSDK_OFFSET(0x1506F160)
#define UNITYENGINE_RENDERING_SORTINGLAYERRANGE_GET_LOWERBOUND_OFFSET UNITYSDK_OFFSET(0x1507C4C0)
#define UNITYENGINE_RENDERING_SORTINGLAYERRANGE_GET_UPPERBOUND_OFFSET UNITYSDK_OFFSET(0x1507C4A0)
#define UNITYENGINE_RENDERING_SORTINGLAYERRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1507C4D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SortingLayerRange_TypeDefinitionIndex = 52545;

	struct alignas(4) SortingLayerRange
	{
		::System::Int16 m_LowerBound; // 0x10
		::System::Int16 m_UpperBound; // 0x12

		::System::Void _ctor(::System::Int16 E82BDEFE846A1251, ::System::Int16 E3EB204DF7C3C07A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16, ::System::Int16))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGLAYERRANGE__CTOR_OFFSET))(this, E82BDEFE846A1251, E3EB204DF7C3C07A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGLAYERRANGE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int16 get_upperBound()
		{
			return ((::System::Int16(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGLAYERRANGE_GET_UPPERBOUND_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGLAYERRANGE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int16 get_lowerBound()
		{
			return ((::System::Int16(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGLAYERRANGE_GET_LOWERBOUND_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Rendering::SortingLayerRange get_all()
		{
			return ((::UnityEngine::Rendering::SortingLayerRange(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGLAYERRANGE_GET_ALL_OFFSET))();
		}
		*/

		/*
		::System::Boolean Equals_1(::UnityEngine::Rendering::SortingLayerRange EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::SortingLayerRange))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGLAYERRANGE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
