#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/InvalidOperationException.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_REPSERIALIZATIONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xC948DB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int RepSerializationException_TypeDefinitionIndex = 14962;

	class RepSerializationException : public ::System::InvalidOperationException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REPSERIALIZATIONEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
