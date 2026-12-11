#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class MemberInfo; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HygStructBinarySerializer_1_TypeDefinitionIndex = 4486;

	template <typename T>
	class HygStructBinarySerializer_1
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Reflection::MemberInfo*>* _members; // 0x0
	};
}
