#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KDCGOKLNPED___C_FLABEAHLCPK_OFFSET UNITYSDK_OFFSET(0x15B45880)
#define KDCGOKLNPED___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B45830)
#define KDCGOKLNPED___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15B45870)

inline static constexpr unsigned int KDCGOKLNPED___c_TypeDefinitionIndex = 69060;

class KDCGOKLNPED___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__20_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KDCGOKLNPED___c_TypeDefinitionIndex)->GetStaticField(0x34AD0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KDCGOKLNPED___c_TypeDefinitionIndex)->GetStaticField(0x34AD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDCGOKLNPED___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCGOKLNPED___C__CTOR_OFFSET))(this);
	}

	::System::Void FLABEAHLCPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCGOKLNPED___C_FLABEAHLCPK_OFFSET))(this);
	}
};
