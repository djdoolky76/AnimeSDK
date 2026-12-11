#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System { class StringComparer; }

#define E85EF2429562E44B_A718C2A130BEF9C8_OFFSET UNITYSDK_OFFSET(0xCC92BC0)
#define E85EF2429562E44B_AA5DAA3753AA5816_OFFSET UNITYSDK_OFFSET(0xCC92C80)
#define E85EF2429562E44B__CTOR_OFFSET UNITYSDK_OFFSET(0xCC93300)

inline static constexpr unsigned int E85EF2429562E44B_TypeDefinitionIndex = 15891;

class E85EF2429562E44B
{
public:
	// static const ::System::Char EDC8852711AA64F8 = 0x2C; // 0x0

	::System::Void _ctor(::System::StringComparer* E874405B57CDAFD0)
	{
		return ((::System::Void(*)(::PVOID, ::System::StringComparer*))((::PBYTE)hIl2Cpp + E85EF2429562E44B__CTOR_OFFSET))(this, E874405B57CDAFD0);
	}

	static ::E85EF2429562E44B* A718C2A130BEF9C8(::System::String* F70FDBCF6787E861)
	{
		return ((::E85EF2429562E44B*(*)(::System::String*))((::PBYTE)hIl2Cpp + E85EF2429562E44B_A718C2A130BEF9C8_OFFSET))(F70FDBCF6787E861);
	}

	static ::E85EF2429562E44B* AA5DAA3753AA5816(::System::String* EE7BAD7D08F5004D)
	{
		return ((::E85EF2429562E44B*(*)(::System::String*))((::PBYTE)hIl2Cpp + E85EF2429562E44B_AA5DAA3753AA5816_OFFSET))(EE7BAD7D08F5004D);
	}
};
