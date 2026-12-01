#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }

#define SPINE_MATHUTILS_ATAN2DEG_OFFSET UNITYSDK_OFFSET(0x20330790)
#define SPINE_MATHUTILS_ATAN2_OFFSET UNITYSDK_OFFSET(0x203307C0)
#define SPINE_MATHUTILS_CBRT_OFFSET UNITYSDK_OFFSET(0x203307E0)
#define SPINE_MATHUTILS_CLAMP01_OFFSET UNITYSDK_OFFSET(0x20330860)
#define SPINE_MATHUTILS_CLAMP_OFFSET UNITYSDK_OFFSET(0x20330840)
#define SPINE_MATHUTILS_COSDEG_OFFSET UNITYSDK_OFFSET(0x20330770)
#define SPINE_MATHUTILS_COS_OFFSET UNITYSDK_OFFSET(0x20330730)
#define SPINE_MATHUTILS_RANDOMTRIANGLE_1_OFFSET UNITYSDK_OFFSET(0x20330A30)
#define SPINE_MATHUTILS_RANDOMTRIANGLE_OFFSET UNITYSDK_OFFSET(0x20330880)
#define SPINE_MATHUTILS_SINDEG_OFFSET UNITYSDK_OFFSET(0x20330750)
#define SPINE_MATHUTILS_SIN_OFFSET UNITYSDK_OFFSET(0x20330710)
#define SPINE_MATHUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x20330B70)

namespace Spine
{
	inline static constexpr unsigned int MathUtils_TypeDefinitionIndex = 33940;

	class MathUtils : public ::System::Object
	{
	public:
		static ::System::Random** StaticGet_random()
		{
			return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(MathUtils_TypeDefinitionIndex)->GetStaticField(0x2B040);
		}
		// static const ::System::Single Epsilon; // 0x0
		// static const ::System::Single EpsilonSq; // 0x0
		// static const ::System::Single PI; // 0x0
		// static const ::System::Single PI2; // 0x0
		// static const ::System::Single InvPI2; // 0x0
		// static const ::System::Single RadiansToDegrees; // 0x0
		// static const ::System::Single RadDeg; // 0x0
		// static const ::System::Single DegreesToRadians; // 0x0
		// static const ::System::Single DegRad; // 0x0
		// static const ::System::Single FloatRoundingError; // 0x0
		// static const ::System::Single HalfPi; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_MATHUTILS__CCTOR_OFFSET))();
		}

		static ::System::Single Sin(::System::Single radians)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_SIN_OFFSET))(radians);
		}

		static ::System::Single Cos(::System::Single radians)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_COS_OFFSET))(radians);
		}

		static ::System::Single SinDeg(::System::Single degrees)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_SINDEG_OFFSET))(degrees);
		}

		static ::System::Single CosDeg(::System::Single degrees)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_COSDEG_OFFSET))(degrees);
		}

		static ::System::Single Atan2Deg(::System::Single y, ::System::Single x)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_ATAN2DEG_OFFSET))(y, x);
		}

		static ::System::Single Atan2(::System::Single y, ::System::Single x)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_ATAN2_OFFSET))(y, x);
		}

		static ::System::Single Cbrt(::System::Single x)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_CBRT_OFFSET))(x);
		}

		static ::System::Single Clamp(::System::Single value, ::System::Single min, ::System::Single max)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_CLAMP_OFFSET))(value, min, max);
		}

		static ::System::Single Clamp01(::System::Single value)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_CLAMP01_OFFSET))(value);
		}

		static ::System::Single RandomTriangle(::System::Single min, ::System::Single max)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_RANDOMTRIANGLE_OFFSET))(min, max);
		}

		static ::System::Single RandomTriangle_1(::System::Single min, ::System::Single max, ::System::Single mode)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_RANDOMTRIANGLE_1_OFFSET))(min, max, mode);
		}
	};
}
