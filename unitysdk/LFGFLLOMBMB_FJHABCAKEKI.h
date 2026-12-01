#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LFGFLLOMBMB_FJHABCAKEKI_AAOJNHABCGA_OFFSET UNITYSDK_OFFSET(0x16811B80)
#define LFGFLLOMBMB_FJHABCAKEKI__CTOR_OFFSET UNITYSDK_OFFSET(0x16811B70)

inline static constexpr unsigned int LFGFLLOMBMB_FJHABCAKEKI_TypeDefinitionIndex = 43997;

class LFGFLLOMBMB_FJHABCAKEKI : public ::System::Object
{
public:
	::System::Int32 KIMFOIBPHCB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGFLLOMBMB_FJHABCAKEKI__CTOR_OFFSET))(this);
	}

	::System::String* AAOJNHABCGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGFLLOMBMB_FJHABCAKEKI_AAOJNHABCGA_OFFSET))(this);
	}
};
