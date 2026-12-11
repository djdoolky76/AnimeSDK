#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int FadeableRegistry_1_TypeDefinitionIndex = 15999;

	template <typename T>
	class FadeableRegistry_1 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<T>** StaticGet_EmptyList()
		{
			return (::System::Collections::Generic::List_1<T>**)Il2CppClass::FromTypeDefinitionIndex(FadeableRegistry_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UGC::Region::RegionId, ::System::Collections::Generic::List_1<T>*>* _byRegion; // 0x0
	};
}
