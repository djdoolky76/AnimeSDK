#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PPGGMMNJIFF__CTOR_OFFSET UNITYSDK_OFFSET(0x187A4B80)

inline static constexpr unsigned int PPGGMMNJIFF_TypeDefinitionIndex = 42913;

class PPGGMMNJIFF : public ::System::Object
{
public:
	::System::String* PDEHCBOCMBA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPGGMMNJIFF__CTOR_OFFSET))(this);
	}
};
