#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UCircle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UEncroachingSegment.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UTriangle.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_CONDITION_OFFSET UNITYSDK_OFFSET(0x14D1B060)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_FETCHENCROACHEDSEGMENTS_OFFSET UNITYSDK_OFFSET(0x14D1B7D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_FINDSEGMENT_OFFSET UNITYSDK_OFFSET(0x14D1BC40)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_INSERTVERTEX_OFFSET UNITYSDK_OFFSET(0x14D1BCE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_REQUIRESREFINING_OFFSET UNITYSDK_OFFSET(0x14D1B7C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_SPLITSEGMENTS_OFFSET UNITYSDK_OFFSET(0x14D1B970)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D1BC20)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int Refinery_TypeDefinitionIndex = 47221;

	struct alignas(4) Refinery
	{
		static ::System::Single* StaticGet_kMinAreaFactor()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(Refinery_TypeDefinitionIndex)->GetStaticField(0xB390, 1);
		}
		static ::System::Single* StaticGet_kMaxAreaFactor()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(Refinery_TypeDefinitionIndex)->GetStaticField(0xB394, 1);
		}
		static ::System::Int32* StaticGet_kMaxSteinerCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Refinery_TypeDefinitionIndex)->GetStaticField(0xB398, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY__CCTOR_OFFSET))();
		}

		static ::System::Boolean Condition(::Unity::Collections::Allocator FD85DF51F22AC2D2, ::System::Single B00056C2439D5168, ::System::Single AFE563337D9D420C, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& F68EB7F8BF367F9D, ::System::Int32& BC083405804A1BF8, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& A17C5DC7287BC347, ::System::Int32& FDE317ADE391FD18, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& F283C7E903021598, ::System::Int32& EEEFEBFF36098250, ::Unity::Collections::NativeArray_1<::System::Int32>& A43396FD6302A16B, ::System::Int32& BBC74B5BEEC3F16D, ::System::Single& E9FCB7E7E45385A1)
		{
			return ((::System::Boolean(*)(::Unity::Collections::Allocator, ::System::Single, ::System::Single, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_CONDITION_OFFSET))(FD85DF51F22AC2D2, B00056C2439D5168, AFE563337D9D420C, F68EB7F8BF367F9D, BC083405804A1BF8, A17C5DC7287BC347, FDE317ADE391FD18, F283C7E903021598, EEEFEBFF36098250, A43396FD6302A16B, BBC74B5BEEC3F16D, E9FCB7E7E45385A1);
		}

		static ::System::Boolean RequiresRefining(::UnityEngine::Rendering::Universal::UTess::UTriangle BC8E37542EC4C900, ::System::Single E9FCB7E7E45385A1)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::UTess::UTriangle, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_REQUIRESREFINING_OFFSET))(BC8E37542EC4C900, E9FCB7E7E45385A1);
		}

		static ::System::Void SplitSegments(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& F68EB7F8BF367F9D, ::System::Int32& BC083405804A1BF8, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& A17C5DC7287BC347, ::System::Int32& FDE317ADE391FD18, ::UnityEngine::Rendering::Universal::UTess::UEncroachingSegment F68DD1AC3E4D94F0)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&, ::UnityEngine::Rendering::Universal::UTess::UEncroachingSegment))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_SPLITSEGMENTS_OFFSET))(F68EB7F8BF367F9D, BC083405804A1BF8, A17C5DC7287BC347, FDE317ADE391FD18, F68DD1AC3E4D94F0);
		}

		static ::System::Int32 FindSegment(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> F68EB7F8BF367F9D, ::System::Int32 BC083405804A1BF8, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> A17C5DC7287BC347, ::System::Int32 FDE317ADE391FD18, ::UnityEngine::Rendering::Universal::UTess::UEncroachingSegment F68DD1AC3E4D94F0)
		{
			return ((::System::Int32(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32, ::UnityEngine::Rendering::Universal::UTess::UEncroachingSegment))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_FINDSEGMENT_OFFSET))(F68EB7F8BF367F9D, BC083405804A1BF8, A17C5DC7287BC347, FDE317ADE391FD18, F68DD1AC3E4D94F0);
		}

		static ::System::Void FetchEncroachedSegments(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> F68EB7F8BF367F9D, ::System::Int32 BC083405804A1BF8, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> A17C5DC7287BC347, ::System::Int32 FDE317ADE391FD18, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UEncroachingSegment>& B49C772FE7F8D7A3, ::System::Int32& F27811E670F7E823, ::UnityEngine::Rendering::Universal::UTess::UCircle A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UEncroachingSegment>&, ::System::Int32&, ::UnityEngine::Rendering::Universal::UTess::UCircle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_FETCHENCROACHEDSEGMENTS_OFFSET))(F68EB7F8BF367F9D, BC083405804A1BF8, A17C5DC7287BC347, FDE317ADE391FD18, B49C772FE7F8D7A3, F27811E670F7E823, A9CF98C4ADA39894);
		}

		static ::System::Void InsertVertex(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& F68EB7F8BF367F9D, ::System::Int32& BC083405804A1BF8, ::Unity::Mathematics::float2 B3AA0EF23B495F99, ::System::Int32& AAFA31BC36B5C7C0)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Mathematics::float2, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_REFINERY_INSERTVERTEX_OFFSET))(F68EB7F8BF367F9D, BC083405804A1BF8, B3AA0EF23B495F99, AAFA31BC36B5C7C0);
		}
	};
}
