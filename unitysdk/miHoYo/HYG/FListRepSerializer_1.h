#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { template <typename T> class FListRepSerializer_1; }
namespace miHoYo::HYG { template <typename T> class RepSerializer_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FListRepSerializer_1_TypeDefinitionIndex = 29071;

	template <typename T>
	class FListRepSerializer_1
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Type*>, ::miHoYo::HYG::FListRepSerializer_1<T>*>** StaticGet_s_custom()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Type*>, ::miHoYo::HYG::FListRepSerializer_1<T>*>**)Il2CppClass::FromTypeDefinitionIndex(FListRepSerializer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Int32 _eleTag; // 0x0
		::miHoYo::HYG::RepSerializer_1<T>* _eleSer; // 0x0
	};
}
