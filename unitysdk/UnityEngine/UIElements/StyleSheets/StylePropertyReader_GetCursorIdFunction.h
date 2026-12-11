#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueHandle.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { class StyleSheet; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GETCURSORIDFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x1530C6C0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GETCURSORIDFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1530C5A0)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StylePropertyReader_GetCursorIdFunction_TypeDefinitionIndex = 49449;

	class StylePropertyReader_GetCursorIdFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GETCURSORIDFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::StyleSheet*, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYREADER_GETCURSORIDFUNCTION_INVOKE_OFFSET))(this, EFA655FDF0100BA6, E60C781D5FF2FD9B);
		}
	};
}
