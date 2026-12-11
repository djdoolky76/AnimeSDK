#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::JsonGraph { class JGraph; }

#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8999BE0)
#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8999F70)
#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8999FB0)
#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x8999F80)
#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8999BD0)
#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7__CTOR_OFFSET UNITYSDK_OFFSET(0x8999B80)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int JsonGraphAsyncTool__PreloadAsync_d__7_TypeDefinitionIndex = 19986;

	class JsonGraphAsyncTool__PreloadAsync_d__7 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* paths; // 0x10
		::Il2CppArray<::miHoYo::HYG::JsonGraph::JGraph*>* _results_5__2; // 0x18
		::System::Object* __2__current; // 0x20
		::System::Int32 __1__state; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL__PRELOADASYNC_D__7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
