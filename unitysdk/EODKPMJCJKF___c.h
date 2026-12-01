#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EODKPMJCJKF;

#define EODKPMJCJKF___C_MIOOHOKCCIH_OFFSET UNITYSDK_OFFSET(0x211DF050)
#define EODKPMJCJKF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x211DF000)
#define EODKPMJCJKF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x211DF040)

inline static constexpr unsigned int EODKPMJCJKF___c_TypeDefinitionIndex = 18732;

class EODKPMJCJKF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EODKPMJCJKF___c_TypeDefinitionIndex)->GetStaticField(0x8780);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EODKPMJCJKF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EODKPMJCJKF___C__CTOR_OFFSET))(this);
	}

	::EODKPMJCJKF* MIOOHOKCCIH()
	{
		return ((::EODKPMJCJKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + EODKPMJCJKF___C_MIOOHOKCCIH_OFFSET))(this);
	}
};
