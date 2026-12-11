#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define SYSTEM_NULLABLE_GETUNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x141FBA10)

namespace System
{
	inline static constexpr unsigned int Nullable_TypeDefinitionIndex = 42183;

	class Nullable : public ::System::Object
	{
	public:
		static ::System::Type* GetUnderlyingType(::System::Type* FD45D0EE09AD6EC7)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_NULLABLE_GETUNDERLYINGTYPE_OFFSET))(FD45D0EE09AD6EC7);
		}
	};
}
