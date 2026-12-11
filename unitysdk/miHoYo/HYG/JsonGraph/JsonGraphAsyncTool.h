#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::JsonGraph { class JGraph; }

#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL_DOAIBEHAVIOURTREEPRELOAD_OFFSET UNITYSDK_OFFSET(0x8999670)
#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL_GETALLBEHAVIOURTREEPATHS_OFFSET UNITYSDK_OFFSET(0x8999360)
#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL_PRELOADASYNC_OFFSET UNITYSDK_OFFSET(0x8999AD0)
#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL_UPDATECACHE_OFFSET UNITYSDK_OFFSET(0x8999280)
#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x8999B90)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int JsonGraphAsyncTool_TypeDefinitionIndex = 19987;

	class JsonGraphAsyncTool : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__preloadCoroutineHandle()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(JsonGraphAsyncTool_TypeDefinitionIndex)->GetStaticField(0x5F68, 1);
		}
		static ::System::Int32* StaticGet__maxFileLoadOnce()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(JsonGraphAsyncTool_TypeDefinitionIndex)->GetStaticField(0x5F6C, 1);
		}
		// static const ::System::String* BehaviourTreeDir; // 0x0
		// static const ::System::String* TestDirPrefix; // 0x0
		// static const ::System::String* BtTestDirPrefix; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__CCTOR_OFFSET))();
		}

		static ::System::Void UpdateCache(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::JsonGraph::JGraph* B9480CA17D5C4EE5)
		{
			return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::JsonGraph::JGraph*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL_UPDATECACHE_OFFSET))(F3750C4E81B54C2E, B9480CA17D5C4EE5);
		}

		static ::Il2CppArray<::System::String*>* GetAllBehaviourTreePaths()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL_GETALLBEHAVIOURTREEPATHS_OFFSET))();
		}

		static ::System::Void DoAIBehaviourTreePreload()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL_DOAIBEHAVIOURTREEPRELOAD_OFFSET))();
		}

		static ::System::Collections::IEnumerator* PreloadAsync(::Il2CppArray<::System::String*>* E5CD4A640A418B97)
		{
			return ((::System::Collections::IEnumerator*(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL_PRELOADASYNC_OFFSET))(E5CD4A640A418B97);
		}
	};
}
