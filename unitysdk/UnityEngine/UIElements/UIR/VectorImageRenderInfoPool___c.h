#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UIElements::UIR { class VectorImageRenderInfo; }

#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFOPOOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1533C400)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFOPOOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1533C440)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFOPOOL___C___CTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x1533C450)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFOPOOL___C___CTOR_B__0_1_OFFSET UNITYSDK_OFFSET(0x1533C480)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int VectorImageRenderInfoPool___c_TypeDefinitionIndex = 49553;

	class VectorImageRenderInfoPool___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::UnityEngine::UIElements::UIR::VectorImageRenderInfo*>** StaticGet___9__0_0()
		{
			return (::System::Func_1<::UnityEngine::UIElements::UIR::VectorImageRenderInfo*>**)Il2CppClass::FromTypeDefinitionIndex(VectorImageRenderInfoPool___c_TypeDefinitionIndex)->GetStaticField(0x2BBE0, 2);
		}
		static ::System::Action_1<::UnityEngine::UIElements::UIR::VectorImageRenderInfo*>** StaticGet___9__0_1()
		{
			return (::System::Action_1<::UnityEngine::UIElements::UIR::VectorImageRenderInfo*>**)Il2CppClass::FromTypeDefinitionIndex(VectorImageRenderInfoPool___c_TypeDefinitionIndex)->GetStaticField(0x2BBE8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VectorImageRenderInfoPool___c_TypeDefinitionIndex)->GetStaticField(0x2BBF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFOPOOL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFOPOOL___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::VectorImageRenderInfo* __ctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::UIR::VectorImageRenderInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFOPOOL___C___CTOR_B__0_0_OFFSET))(this);
		}

		::System::Void __ctor_b__0_1(::UnityEngine::UIElements::UIR::VectorImageRenderInfo* AE629A83CA36AF3A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::VectorImageRenderInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFOPOOL___C___CTOR_B__0_1_OFFSET))(this, AE629A83CA36AF3A);
		}
	};
}
