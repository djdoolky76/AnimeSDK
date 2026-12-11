#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class SmoothShakePreset; }
namespace UnityEngine { class Transform; }

#define E0C52A9DDB2A4A2D__CTOR_OFFSET UNITYSDK_OFFSET(0x8D64350)

inline static constexpr unsigned int E0C52A9DDB2A4A2D_TypeDefinitionIndex = 21172;

class E0C52A9DDB2A4A2D : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Vector3>* AD801806F91DFCDF; // 0x10
	::Il2CppArray<::UnityEngine::Vector3>* A7D0E9422D9FCA6B; // 0x18
	::Il2CppArray<::UnityEngine::Vector3>* FD045EFD8E8779DF; // 0x20
	::UnityEngine::Transform* A729875DF9D84702; // 0x28
	::SmoothShakePro::SmoothShakePreset* AF64D1F72F963429; // 0x30
	::System::Boolean A34B49230074A8C0; // 0x38
	::System::Boolean B0DCCBC665915730; // 0x39
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 EEE25E615FE2E954; // 0x3C
	::UnityEngine::Vector3 B7A06CD16A3B12BC; // 0x48
	::UnityEngine::Quaternion AAF1BA44F6A06C0B; // 0x54
	::System::Boolean A330D3282F1CE650; // 0x64
	::System::Boolean A9205E5DE7E060AE; // 0x65
	::System::Boolean A28AE8E25EF04884; // 0x66
	::System::Boolean BF63E3880B61F5FA; // 0x67
	::System::Single A91E4F7831DBD985; // 0x68
	::System::Single AFD5C6E23FE127FA; // 0x6C
	::System::Single E5287A500EB71D9D; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0C52A9DDB2A4A2D__CTOR_OFFSET))(this);
	}
};
