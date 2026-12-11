#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int JsonGraphAsyncTool__LoadAndParse_d__5_1_TypeDefinitionIndex = 19985;

	template <typename T>
	class JsonGraphAsyncTool__LoadAndParse_d__5_1 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Object* __2__current; // 0x0
		::Il2CppArray<::System::String*>* paths; // 0x0
		::Il2CppArray<::System::Object*>* resultGraph; // 0x0
		::System::Int32 _i_5__2; // 0x0
	};
}
