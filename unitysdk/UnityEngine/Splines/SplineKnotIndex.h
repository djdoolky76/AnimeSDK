#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_SPLINES_SPLINEKNOTINDEX_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14F18430)
#define UNITYENGINE_SPLINES_SPLINEKNOTINDEX_EQUALS_OFFSET UNITYSDK_OFFSET(0x14F183B0)
#define UNITYENGINE_SPLINES_SPLINEKNOTINDEX_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14F18450)
#define UNITYENGINE_SPLINES_SPLINEKNOTINDEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14F18460)
#define UNITYENGINE_SPLINES_SPLINEKNOTINDEX__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F183A0)
#define UNITYENGINE_SPLINES_SPLINEKNOTINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x14F17D90)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineKnotIndex_TypeDefinitionIndex = 60452;

	struct alignas(4) SplineKnotIndex
	{
		static ::UnityEngine::Splines::SplineKnotIndex* StaticGet_Invalid()
		{
			return (::UnityEngine::Splines::SplineKnotIndex*)Il2CppClass::FromTypeDefinitionIndex(SplineKnotIndex_TypeDefinitionIndex)->GetStaticField(0xC27C, 1);
		}
		::System::Int32 Spline; // 0x10
		::System::Int32 Knot; // 0x14

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEKNOTINDEX__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 F9BABE32FF859ED8, ::System::Int32 F740162D7DA58DED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEKNOTINDEX__CTOR_OFFSET))(this, F9BABE32FF859ED8, F740162D7DA58DED);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEKNOTINDEX_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEKNOTINDEX_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::Splines::SplineKnotIndex ACC510650D653ADE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Splines::SplineKnotIndex))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEKNOTINDEX_EQUALS_1_OFFSET))(this, ACC510650D653ADE);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEKNOTINDEX_TOSTRING_OFFSET))(this);
		}
	};
}
