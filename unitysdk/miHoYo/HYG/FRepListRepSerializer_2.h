#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { template <typename T1, typename T2> class FRepListRepSerializer_2; }
namespace miHoYo::HYG { template <typename T> class RepSerializer_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FRepListRepSerializer_2_TypeDefinitionIndex = 31380;

	template <typename T1, typename T2>
	class FRepListRepSerializer_2
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Type*>, ::miHoYo::HYG::FRepListRepSerializer_2<T1, T2>*>** StaticGet_s_custom()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Type*>, ::miHoYo::HYG::FRepListRepSerializer_2<T1, T2>*>**)Il2CppClass::FromTypeDefinitionIndex(FRepListRepSerializer_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Int32 _eleTag; // 0x0
		::miHoYo::HYG::RepSerializer_1<T1>* _eleSer; // 0x0
	};
}
