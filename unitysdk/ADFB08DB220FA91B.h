#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define ADFB08DB220FA91B_EF2D17E36AB94A1E_1_OFFSET UNITYSDK_OFFSET(0xA735D60)
#define ADFB08DB220FA91B_EF2D17E36AB94A1E_OFFSET UNITYSDK_OFFSET(0xA735AE0)

inline static constexpr unsigned int ADFB08DB220FA91B_TypeDefinitionIndex = 2812;

class ADFB08DB220FA91B : public ::System::Object
{
public:
	static ::UnityEngine::SkinnedMeshRenderer* EF2D17E36AB94A1E(::UnityEngine::Transform* B165B21E35CE73C1, ::Il2CppArray<::UnityEngine::Transform*>* FB984CBD83D30035, ::Il2CppArray<::System::Object*>* A7F575E299645515)
	{
		return ((::UnityEngine::SkinnedMeshRenderer*(*)(::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + ADFB08DB220FA91B_EF2D17E36AB94A1E_OFFSET))(B165B21E35CE73C1, FB984CBD83D30035, A7F575E299645515);
	}

	static ::System::Void EF2D17E36AB94A1E_1(::UnityEngine::SkinnedMeshRenderer* A8AAB3C14E10DA53, ::UnityEngine::Transform* B165B21E35CE73C1, ::Il2CppArray<::UnityEngine::Transform*>* FB984CBD83D30035, ::Il2CppArray<::System::Object*>* A7F575E299645515)
	{
		return ((::System::Void(*)(::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + ADFB08DB220FA91B_EF2D17E36AB94A1E_1_OFFSET))(A8AAB3C14E10DA53, B165B21E35CE73C1, FB984CBD83D30035, A7F575E299645515);
	}
};
