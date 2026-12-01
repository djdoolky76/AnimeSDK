#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define EAIANPEIAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x161E43F0)

inline static constexpr unsigned int EAIANPEIAPH_TypeDefinitionIndex = 86052;

class EAIANPEIAPH : public ::System::EventArgs
{
public:
	::System::Int32 KIIBMJHNODP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAIANPEIAPH__CTOR_OFFSET))(this);
	}
};
