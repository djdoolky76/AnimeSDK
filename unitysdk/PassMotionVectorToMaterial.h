#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define PASSMOTIONVECTORTOMATERIAL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA827C80)
#define PASSMOTIONVECTORTOMATERIAL_UPDATE_OFFSET UNITYSDK_OFFSET(0xA827E20)
#define PASSMOTIONVECTORTOMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xA827C60)

inline static constexpr unsigned int PassMotionVectorToMaterial_TypeDefinitionIndex = 3156;

class PassMotionVectorToMaterial : public ::UnityEngine::MonoBehaviour
{
public:
	::System::String* field; // 0x20
	::System::Single lerpSpeed; // 0x28
	::System::Single damping; // 0x2C
	::UnityEngine::Transform* trans; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* materials; // 0x38
	::UnityEngine::Vector3 previousPosition; // 0x40
	::UnityEngine::Vector3 currentPosition; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PASSMOTIONVECTORTOMATERIAL__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PASSMOTIONVECTORTOMATERIAL_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PASSMOTIONVECTORTOMATERIAL_UPDATE_OFFSET))(this);
	}
};
