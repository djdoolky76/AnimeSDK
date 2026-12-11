#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F26F92CA59D44166_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB53A3D0)
#define F26F92CA59D44166_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB53A4F0)

inline static constexpr unsigned int F26F92CA59D44166_TypeDefinitionIndex = 7825;

struct alignas(8) F26F92CA59D44166
{
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* B878C59E893047B7; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F26F92CA59D44166_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F26F92CA59D44166_F50FA0F78711FA2F_OFFSET))(this);
	}
};
