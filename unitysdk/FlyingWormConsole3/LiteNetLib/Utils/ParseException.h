#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_PARSEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x855F720)

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int ParseException_TypeDefinitionIndex = 47183;

	class ParseException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_PARSEEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
