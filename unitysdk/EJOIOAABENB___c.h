#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGAKKDAJMOE.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define EJOIOAABENB___C_NHHMBGKFFFM_OFFSET UNITYSDK_OFFSET(0x16124900)
#define EJOIOAABENB___C_PNEJCOGBCNA_OFFSET UNITYSDK_OFFSET(0x161249E0)
#define EJOIOAABENB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x161248B0)
#define EJOIOAABENB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x161248F0)

inline static constexpr unsigned int EJOIOAABENB___c_TypeDefinitionIndex = 91971;

class EJOIOAABENB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EJOIOAABENB___c_TypeDefinitionIndex)->GetStaticField(0x333C0);
	}
	static ::System::Func_1<::FGAKKDAJMOE>** StaticGet___9__24_9()
	{
		return (::System::Func_1<::FGAKKDAJMOE>**)Il2CppClass::FromTypeDefinitionIndex(EJOIOAABENB___c_TypeDefinitionIndex)->GetStaticField(0x333C8);
	}
	static ::System::Func_1<::FGAKKDAJMOE>** StaticGet___9__24_13()
	{
		return (::System::Func_1<::FGAKKDAJMOE>**)Il2CppClass::FromTypeDefinitionIndex(EJOIOAABENB___c_TypeDefinitionIndex)->GetStaticField(0x333D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJOIOAABENB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOIOAABENB___C__CTOR_OFFSET))(this);
	}

	::FGAKKDAJMOE NHHMBGKFFFM()
	{
		return ((::FGAKKDAJMOE(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOIOAABENB___C_NHHMBGKFFFM_OFFSET))(this);
	}

	::FGAKKDAJMOE PNEJCOGBCNA()
	{
		return ((::FGAKKDAJMOE(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOIOAABENB___C_PNEJCOGBCNA_OFFSET))(this);
	}
};
