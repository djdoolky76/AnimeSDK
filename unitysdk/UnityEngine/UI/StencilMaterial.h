#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ColorWriteMask.h"
#include "unitysdk/UnityEngine/Rendering/CompareFunction.h"
#include "unitysdk/UnityEngine/Rendering/StencilOp.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_UI_STENCILMATERIAL_ADD_1_OFFSET UNITYSDK_OFFSET(0x1514DB40)
#define UNITYENGINE_UI_STENCILMATERIAL_ADD_2_OFFSET UNITYSDK_OFFSET(0x1514E720)
#define UNITYENGINE_UI_STENCILMATERIAL_ADD_OFFSET UNITYSDK_OFFSET(0x1514DAA0)
#define UNITYENGINE_UI_STENCILMATERIAL_CLEARALL_OFFSET UNITYSDK_OFFSET(0x1514D940)
#define UNITYENGINE_UI_STENCILMATERIAL_LOGWARNINGWHENNOTINBATCHMODE_OFFSET UNITYSDK_OFFSET(0x1514D8E0)
#define UNITYENGINE_UI_STENCILMATERIAL_REMOVE_OFFSET UNITYSDK_OFFSET(0x1514D650)
#define UNITYENGINE_UI_STENCILMATERIAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1514DAB0)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int StencilMaterial_TypeDefinitionIndex = 57573;

	class StencilMaterial : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_m_List()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(StencilMaterial_TypeDefinitionIndex)->GetStaticField(0x2AA50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_STENCILMATERIAL__CCTOR_OFFSET))();
		}

		static ::System::Void Remove(::UnityEngine::Material* FC0CE2E974A1E4D6)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_STENCILMATERIAL_REMOVE_OFFSET))(FC0CE2E974A1E4D6);
		}

		static ::System::Void LogWarningWhenNotInBatchmode(::System::String* F582A90C285D8263, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_STENCILMATERIAL_LOGWARNINGWHENNOTINBATCHMODE_OFFSET))(F582A90C285D8263, EFF8DE3240CAF48C);
		}

		static ::System::Void ClearAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_STENCILMATERIAL_CLEARALL_OFFSET))();
		}

		static ::UnityEngine::Material* Add(::UnityEngine::Material* FB59E7FD1E742222, ::System::Int32 E5043ABF928D43DB)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_STENCILMATERIAL_ADD_OFFSET))(FB59E7FD1E742222, E5043ABF928D43DB);
		}

		static ::UnityEngine::Material* Add_1(::UnityEngine::Material* FB59E7FD1E742222, ::System::Int32 E5043ABF928D43DB, ::UnityEngine::Rendering::StencilOp AB15D141AA907F63, ::UnityEngine::Rendering::CompareFunction E7C3CBC90383CE93, ::UnityEngine::Rendering::ColorWriteMask ED9481666DDECD01, ::System::Int32 BF436C880DE7840F, ::System::Int32 B80BD0590675340F)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Rendering::StencilOp, ::UnityEngine::Rendering::CompareFunction, ::UnityEngine::Rendering::ColorWriteMask, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_STENCILMATERIAL_ADD_1_OFFSET))(FB59E7FD1E742222, E5043ABF928D43DB, AB15D141AA907F63, E7C3CBC90383CE93, ED9481666DDECD01, BF436C880DE7840F, B80BD0590675340F);
		}

		static ::UnityEngine::Material* Add_2(::UnityEngine::Material* FB59E7FD1E742222, ::System::Int32 E5043ABF928D43DB, ::UnityEngine::Rendering::StencilOp AB15D141AA907F63, ::UnityEngine::Rendering::CompareFunction E7C3CBC90383CE93, ::UnityEngine::Rendering::ColorWriteMask ED9481666DDECD01)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Rendering::StencilOp, ::UnityEngine::Rendering::CompareFunction, ::UnityEngine::Rendering::ColorWriteMask))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_STENCILMATERIAL_ADD_2_OFFSET))(FB59E7FD1E742222, E5043ABF928D43DB, AB15D141AA907F63, E7C3CBC90383CE93, ED9481666DDECD01);
		}
	};
}
