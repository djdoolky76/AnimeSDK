#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ArgumentException.h"

namespace System { class String; }

#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_INVALIDTYPEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x82E9320)

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int InvalidTypeException_TypeDefinitionIndex = 45615;

	class InvalidTypeException : public ::System::ArgumentException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_INVALIDTYPEEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
