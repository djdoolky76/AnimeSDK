#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Transform; }

#define CUSTOMQUATERNIONTEST_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x878DED0)
#define CUSTOMQUATERNIONTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0x878DD00)
#define CUSTOMQUATERNIONTEST_QUATERNIONTOVECTOR_OFFSET UNITYSDK_OFFSET(0x878D6A0)
#define CUSTOMQUATERNIONTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0x878D760)
#define CUSTOMQUATERNIONTEST_VECTORTOQUATERNION_OFFSET UNITYSDK_OFFSET(0x878DE10)
#define CUSTOMQUATERNIONTEST__CTOR_OFFSET UNITYSDK_OFFSET(0x878D680)

inline static constexpr unsigned int CustomQuaternionTest_TypeDefinitionIndex = 19228;

class CustomQuaternionTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* trans0; // 0x20
	::UnityEngine::Transform* trans1; // 0x28
	::UnityEngine::ComputeShader* computeShader; // 0x30
	::Il2CppArray<::UnityEngine::Vector4>* bufferDatas; // 0x38
	::UnityEngine::ComputeBuffer* buffer; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMQUATERNIONTEST__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector4 QuaternionToVector(::UnityEngine::Quaternion F0AA92E074D67252)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CUSTOMQUATERNIONTEST_QUATERNIONTOVECTOR_OFFSET))(this, F0AA92E074D67252);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMQUATERNIONTEST_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMQUATERNIONTEST_ONENABLE_OFFSET))(this);
	}

	::UnityEngine::Quaternion VectorToQuaternion(::UnityEngine::Vector4 A3497B133B82518D)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + CUSTOMQUATERNIONTEST_VECTORTOQUATERNION_OFFSET))(this, A3497B133B82518D);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMQUATERNIONTEST_ONDISABLE_OFFSET))(this);
	}
};
