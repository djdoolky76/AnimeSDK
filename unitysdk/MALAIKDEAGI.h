#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MALAIKDEAGI_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15646B30)
#define MALAIKDEAGI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x15646B40)
#define MALAIKDEAGI_RESET_OFFSET UNITYSDK_OFFSET(0x15646BB0)
#define MALAIKDEAGI__CTOR_OFFSET UNITYSDK_OFFSET(0x15646B20)

inline static constexpr unsigned int MALAIKDEAGI_TypeDefinitionIndex = 91533;

class MALAIKDEAGI : public ::System::Object
{
public:
	::System::Single KHBFPFOJDJC; // 0x10
	::System::Single MFHFBPIKGPJ; // 0x14

	::System::Void _ctor(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MALAIKDEAGI__CTOR_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Object* get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MALAIKDEAGI_GET_CURRENT_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MALAIKDEAGI_MOVENEXT_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALAIKDEAGI_RESET_OFFSET))(this);
	}
};
