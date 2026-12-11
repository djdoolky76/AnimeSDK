#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GUILayoutGroup; }
namespace UnityEngineInternal { class GenericStack; }

#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTCACHE_RESETCURSOR_OFFSET UNITYSDK_OFFSET(0x150AB980)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTCACHE_SET_ID_OFFSET UNITYSDK_OFFSET(0x150AB970)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0x150A9F10)

namespace UnityEngine
{
	inline static constexpr unsigned int GUILayoutUtility_LayoutCache_TypeDefinitionIndex = 59721;

	class GUILayoutUtility_LayoutCache : public ::System::Object
	{
	public:
		::System::Int32 _id_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::GUILayoutGroup* topLevel; // 0x18
		::UnityEngineInternal::GenericStack* layoutGroups; // 0x20
		::UnityEngine::GUILayoutGroup* windows; // 0x28

		::System::Void _ctor(::System::Int32 EA0E01588DCFF196)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTCACHE__CTOR_OFFSET))(this, EA0E01588DCFF196);
		}

		::System::Void set_id(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTCACHE_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResetCursor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTCACHE_RESETCURSOR_OFFSET))(this);
		}
	};
}
