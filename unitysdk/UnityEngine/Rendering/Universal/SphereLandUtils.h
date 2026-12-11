#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_APPLYSPHERELAND_1_OFFSET UNITYSDK_OFFSET(0x14DC0640)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_APPLYSPHERELAND_OFFSET UNITYSDK_OFFSET(0x14DC04D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_GETSPHERELANDPOS_OFFSET UNITYSDK_OFFSET(0x14DC06F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_GETSPHEREPOSITIONFUNC_1_OFFSET UNITYSDK_OFFSET(0x14DC05A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_GETSPHEREPOSITIONFUNC_OFFSET UNITYSDK_OFFSET(0x14DBF360)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_GETSPHEREPOSITION_HARMONICMEAN_HYBRID_1_OFFSET UNITYSDK_OFFSET(0x14DBF3E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_GETSPHEREPOSITION_HARMONICMEAN_HYBRID_OFFSET UNITYSDK_OFFSET(0x14DBF880)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_HARMONICMEANDISKTOHEMISPHERE_1_OFFSET UNITYSDK_OFFSET(0x14DC0170)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_HARMONICMEANDISKTOHEMISPHERE_OFFSET UNITYSDK_OFFSET(0x14DC0480)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_INVERSESPHERELAND_OFFSET UNITYSDK_OFFSET(0x14DC0250)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_RECONSTRUCTWORLDPOSITION_HARMONICMEAN_HYBRID_OFFSET UNITYSDK_OFFSET(0x14DBF680)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_WORLDTOSPHEREAABB_OFFSET UNITYSDK_OFFSET(0x14DBE9D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DC0240)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SphereLandUtils_TypeDefinitionIndex = 47688;

	class SphereLandUtils : public ::System::Object
	{
	public:
		static ::System::Single* StaticGet_SphereLandRadius()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(SphereLandUtils_TypeDefinitionIndex)->GetStaticField(0x6144, 1);
		}
		static ::System::Single* StaticGet_TAN_PI_BY_4()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(SphereLandUtils_TypeDefinitionIndex)->GetStaticField(0x6148, 1);
		}
		static ::Unity::Mathematics::float4* StaticGet_SphereLandCenter()
		{
			return (::Unity::Mathematics::float4*)Il2CppClass::FromTypeDefinitionIndex(SphereLandUtils_TypeDefinitionIndex)->GetStaticField(0x614C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Bounds WorldToSphereAABB(::System::Boolean F2616C8D217B2C97, ::System::Single E3C9B11A36D0BF22, ::Unity::Mathematics::float3 EE49B70E977085EC, ::UnityEngine::Bounds BB2B02E7FD36092B)
		{
			return ((::UnityEngine::Bounds(*)(::System::Boolean, ::System::Single, ::Unity::Mathematics::float3, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_WORLDTOSPHEREAABB_OFFSET))(F2616C8D217B2C97, E3C9B11A36D0BF22, EE49B70E977085EC, BB2B02E7FD36092B);
		}

		static ::UnityEngine::Vector3 GetSpherePositionFunc(::System::Single E3C9B11A36D0BF22, ::UnityEngine::Vector3 EE49B70E977085EC, ::UnityEngine::Vector3 F62984D434134295)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_GETSPHEREPOSITIONFUNC_OFFSET))(E3C9B11A36D0BF22, EE49B70E977085EC, F62984D434134295);
		}

		static ::UnityEngine::Vector3 ReconstructWorldPosition_HarmonicMean_Hybrid(::System::Single E3C9B11A36D0BF22, ::UnityEngine::Vector3 EE49B70E977085EC, ::UnityEngine::Vector3 FA6624BF4F87250E)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_RECONSTRUCTWORLDPOSITION_HARMONICMEAN_HYBRID_OFFSET))(E3C9B11A36D0BF22, EE49B70E977085EC, FA6624BF4F87250E);
		}

		static ::Unity::Mathematics::float3 GetSpherePosition_HarmonicMean_Hybrid(::System::Single E3C9B11A36D0BF22, ::UnityEngine::Vector3 EE49B70E977085EC, ::UnityEngine::Vector3 F62984D434134295, ::UnityEngine::Vector3& F759DBE7323C3CDF, ::UnityEngine::Vector3& FAB81EFAC1901F98)
		{
			return ((::Unity::Mathematics::float3(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_GETSPHEREPOSITION_HARMONICMEAN_HYBRID_OFFSET))(E3C9B11A36D0BF22, EE49B70E977085EC, F62984D434134295, F759DBE7323C3CDF, FAB81EFAC1901F98);
		}

		static ::UnityEngine::Vector3 InverseSphereLand(::UnityEngine::Vector3 F62984D434134295)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_INVERSESPHERELAND_OFFSET))(F62984D434134295);
		}

		static ::System::Single HarmonicMeanDiskToHemisphere(::System::Single AE218F7B6DB3A24C)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_HARMONICMEANDISKTOHEMISPHERE_OFFSET))(AE218F7B6DB3A24C);
		}

		static ::System::Void ApplySphereLand(::UnityEngine::Vector3& F62984D434134295, ::UnityEngine::Vector3& F759DBE7323C3CDF, ::UnityEngine::Vector3& FAB81EFAC1901F98)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_APPLYSPHERELAND_OFFSET))(F62984D434134295, F759DBE7323C3CDF, FAB81EFAC1901F98);
		}

		static ::UnityEngine::Vector3 GetSpherePositionFunc_1(::System::Single E3C9B11A36D0BF22, ::UnityEngine::Vector3 EE49B70E977085EC, ::UnityEngine::Vector3 F62984D434134295, ::UnityEngine::Vector3& F759DBE7323C3CDF, ::UnityEngine::Vector3& FAB81EFAC1901F98)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_GETSPHEREPOSITIONFUNC_1_OFFSET))(E3C9B11A36D0BF22, EE49B70E977085EC, F62984D434134295, F759DBE7323C3CDF, FAB81EFAC1901F98);
		}

		static ::System::Void ApplySphereLand_1(::UnityEngine::Vector3& F62984D434134295)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_APPLYSPHERELAND_1_OFFSET))(F62984D434134295);
		}

		static ::Unity::Mathematics::float3 GetSpherePosition_HarmonicMean_Hybrid_1(::System::Single E3C9B11A36D0BF22, ::UnityEngine::Vector3 EE49B70E977085EC, ::UnityEngine::Vector3 F62984D434134295)
		{
			return ((::Unity::Mathematics::float3(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_GETSPHEREPOSITION_HARMONICMEAN_HYBRID_1_OFFSET))(E3C9B11A36D0BF22, EE49B70E977085EC, F62984D434134295);
		}

		static ::Unity::Mathematics::float3 HarmonicMeanDiskToHemisphere_1(::Unity::Mathematics::float3 AE218F7B6DB3A24C)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_HARMONICMEANDISKTOHEMISPHERE_1_OFFSET))(AE218F7B6DB3A24C);
		}

		static ::UnityEngine::Vector3 GetSphereLandPos(::UnityEngine::Vector3 F62984D434134295)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPHERELANDUTILS_GETSPHERELANDPOS_OFFSET))(F62984D434134295);
		}
	};
}
