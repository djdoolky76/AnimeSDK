#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class EqualityComparer_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArraySequenceEqual_1_TypeDefinitionIndex = 10627;

	template <typename T>
	class ConfigVarArraySequenceEqual_1
	{
	public:
		static ::System::Collections::Generic::EqualityComparer_1<T>** StaticGet_Comparer()
		{
			return (::System::Collections::Generic::EqualityComparer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(ConfigVarArraySequenceEqual_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<T>*>* l1; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<T>*>* l2; // 0x0
	};
}
