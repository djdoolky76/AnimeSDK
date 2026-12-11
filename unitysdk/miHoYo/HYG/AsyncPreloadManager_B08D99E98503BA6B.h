#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { template <typename T> class IAsyncPreloadable_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AsyncPreloadManager_B08D99E98503BA6B_TypeDefinitionIndex = 11779;

	class AsyncPreloadManager_B08D99E98503BA6B : public ::System::Object
	{
	public:
		::System::Int32 E4D79C9F8DCE8F33; // 0x0
		::System::Object* AC3EC705822FB9AD; // 0x0
		::miHoYo::HYG::IAsyncPreloadable_1<::System::Object*>* A8F08D6C3CD875F0; // 0x0
		::Il2CppArray<::System::String*>* B945908E42F96AFE; // 0x0
		::Il2CppArray<::System::Object*>* ED36FB028701C4BA; // 0x0
	};
}
