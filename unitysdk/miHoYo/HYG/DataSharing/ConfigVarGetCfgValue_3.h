#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCfgValue_3_TypeDefinitionIndex = 17064;

	template <typename T1, typename T2, typename T3>
	class ConfigVarGetCfgValue_3
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<T1, ::System::Collections::Generic::Dictionary_2<::System::String*, T2>*>** StaticGet__caches()
		{
			return (::System::Collections::Generic::Dictionary_2<T1, ::System::Collections::Generic::Dictionary_2<::System::String*, T2>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigVarGetCfgValue_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::miHoYo::HYG::DataSharing::IConfigVar_1<T1>* mainKey; // 0x0
		::System::String* key; // 0x0
	};
}
