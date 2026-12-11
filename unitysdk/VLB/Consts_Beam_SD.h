#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define VLB_CONSTS_BEAM_SD__CCTOR_OFFSET UNITYSDK_OFFSET(0x153631D0)

namespace VLB
{
	inline static constexpr unsigned int Consts_Beam_SD_TypeDefinitionIndex = 59074;

	class Consts_Beam_SD : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3* StaticGet_SkewingLocalForwardDirectionDefault()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(Consts_Beam_SD_TypeDefinitionIndex)->GetStaticField(0xD03C, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_TiltDefault()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(Consts_Beam_SD_TypeDefinitionIndex)->GetStaticField(0xD048, 1);
		}
		// static const ::System::Single FresnelPowMaxValue; // 0x0
		// static const ::System::Single FresnelPow; // 0x0
		// static const ::System::Single GlareFrontalDefault; // 0x0
		// static const ::System::Single GlareBehindDefault; // 0x0
		// static const ::System::Single GlareMin; // 0x0
		// static const ::System::Single GlareMax; // 0x0
		// static const ::UnityEngine::Transform* ClippingPlaneTransformDefault; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_CONSTS_BEAM_SD__CCTOR_OFFSET))();
		}
	};
}
