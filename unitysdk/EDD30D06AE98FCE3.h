#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A3854FE23F3943A1;
class F20BEA9A7A24AA6B;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshRenderer; }

#define EDD30D06AE98FCE3_E4635EB71761C7BA_OFFSET UNITYSDK_OFFSET(0xB603310)
#define EDD30D06AE98FCE3_E93AB8209AB10516_OFFSET UNITYSDK_OFFSET(0xB603140)
#define EDD30D06AE98FCE3_FE078CD45C0F5E7F_OFFSET UNITYSDK_OFFSET(0xB6036B0)

inline static constexpr unsigned int EDD30D06AE98FCE3_TypeDefinitionIndex = 8194;

class EDD30D06AE98FCE3 : public ::System::Object
{
public:
	static ::System::Boolean E93AB8209AB10516(::UnityEngine::GameObject* FF234AD3F764F6AB, ::A3854FE23F3943A1*& B6337B9DBE08CD51, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::A3854FE23F3943A1*&, ::System::String*&))((::PBYTE)hIl2Cpp + EDD30D06AE98FCE3_E93AB8209AB10516_OFFSET))(FF234AD3F764F6AB, B6337B9DBE08CD51, BF2D9C596B514F72);
	}

	static ::System::Boolean E4635EB71761C7BA(::UnityEngine::GameObject* FF234AD3F764F6AB, ::F20BEA9A7A24AA6B*& EA4F97DD668BF1E6, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::F20BEA9A7A24AA6B*&, ::System::String*&))((::PBYTE)hIl2Cpp + EDD30D06AE98FCE3_E4635EB71761C7BA_OFFSET))(FF234AD3F764F6AB, EA4F97DD668BF1E6, BF2D9C596B514F72);
	}

	static ::System::Void FE078CD45C0F5E7F(::UnityEngine::MeshRenderer* FF234AD3F764F6AB, ::UnityEngine::MeshRenderer* A729875DF9D84702)
	{
		return ((::System::Void(*)(::UnityEngine::MeshRenderer*, ::UnityEngine::MeshRenderer*))((::PBYTE)hIl2Cpp + EDD30D06AE98FCE3_FE078CD45C0F5E7F_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702);
	}
};
