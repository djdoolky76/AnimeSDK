#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { template <typename T> class HotReloadCfg_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HotReloadCfg_1_TypeDefinitionIndex = 1521;

	template <typename T>
	class HotReloadCfg_1 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Entities::HotReloadCfg_1<T>*>** StaticGet__dic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Entities::HotReloadCfg_1<T>*>**)Il2CppClass::FromTypeDefinitionIndex(HotReloadCfg_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::String* path; // 0x0
		T t; // 0x0
	};
}
