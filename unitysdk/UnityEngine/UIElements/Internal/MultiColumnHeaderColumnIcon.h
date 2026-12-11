#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/Image.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class CustomStyleResolvedEvent; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON_GET_ISIMAGEINLINE_OFFSET UNITYSDK_OFFSET(0x152F76F0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON_SET_ISIMAGEINLINE_OFFSET UNITYSDK_OFFSET(0x152F7500)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON_UPDATECLASSLIST_OFFSET UNITYSDK_OFFSET(0x152F7510)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON__CCTOR_OFFSET UNITYSDK_OFFSET(0x152F7860)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON__CTOR_OFFSET UNITYSDK_OFFSET(0x152F7700)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON___CTOR_B__5_0_OFFSET UNITYSDK_OFFSET(0x152F7850)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnHeaderColumnIcon_TypeDefinitionIndex = 49374;

	class MultiColumnHeaderColumnIcon : public ::UnityEngine::UIElements::Image
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumnIcon_TypeDefinitionIndex)->GetStaticField(0x2B878, 2);
		}
		::System::Boolean _isImageInline_k__BackingField; // 0x410

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON__CCTOR_OFFSET))();
		}

		::System::Void set_isImageInline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON_SET_ISIMAGEINLINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateClassList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON_UPDATECLASSLIST_OFFSET))(this);
		}

		::System::Boolean get_isImageInline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON_GET_ISIMAGEINLINE_OFFSET))(this);
		}

		::System::Void __ctor_b__5_0(::UnityEngine::UIElements::CustomStyleResolvedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::CustomStyleResolvedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNICON___CTOR_B__5_0_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
