#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOKMBNIIBAP.h"
#include "unitysdk/IKLILPJBEIO.h"

namespace System { class String; }

#define FIDBOMOJAGI_DCIIBCLHNOF_OFFSET UNITYSDK_OFFSET(0x1573DBE0)
#define FIDBOMOJAGI_DMBGPDPHOEK_OFFSET UNITYSDK_OFFSET(0x1573DFF0)
#define FIDBOMOJAGI_DMJHJBKFNMK_OFFSET UNITYSDK_OFFSET(0x1573E0A0)
#define FIDBOMOJAGI_DPBEAHNFLPB_OFFSET UNITYSDK_OFFSET(0x1573DF80)
#define FIDBOMOJAGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1573DBC0)

inline static constexpr unsigned int FIDBOMOJAGI_TypeDefinitionIndex = 47337;

class FIDBOMOJAGI : public ::EOKMBNIIBAP
{
public:
	::System::Void _ctor(::IKLILPJBEIO MOHCGMGKIAL)
	{
		return ((::System::Void(*)(::PVOID, ::IKLILPJBEIO))((::PBYTE)hIl2Cpp + FIDBOMOJAGI__CTOR_OFFSET))(this, MOHCGMGKIAL);
	}

	::System::Void DCIIBCLHNOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDBOMOJAGI_DCIIBCLHNOF_OFFSET))(this);
	}

	::System::String* DPBEAHNFLPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDBOMOJAGI_DPBEAHNFLPB_OFFSET))(this);
	}

	::System::String* DMBGPDPHOEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDBOMOJAGI_DMBGPDPHOEK_OFFSET))(this);
	}

	::System::Void DMJHJBKFNMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDBOMOJAGI_DMJHJBKFNMK_OFFSET))(this);
	}
};
