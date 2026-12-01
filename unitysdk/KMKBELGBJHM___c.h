#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define KMKBELGBJHM___C_FIOBOFDANKL_OFFSET UNITYSDK_OFFSET(0x183A6530)
#define KMKBELGBJHM___C_HOJMKBBGDKA_OFFSET UNITYSDK_OFFSET(0x183A6540)
#define KMKBELGBJHM___C_JLHOGKOIDGG_OFFSET UNITYSDK_OFFSET(0x183A6550)
#define KMKBELGBJHM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183A64E0)
#define KMKBELGBJHM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x183A6520)

inline static constexpr unsigned int KMKBELGBJHM___c_TypeDefinitionIndex = 71493;

class KMKBELGBJHM___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__17_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KMKBELGBJHM___c_TypeDefinitionIndex)->GetStaticField(0x4B490);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__17_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KMKBELGBJHM___c_TypeDefinitionIndex)->GetStaticField(0x4B498);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KMKBELGBJHM___c_TypeDefinitionIndex)->GetStaticField(0x4B4A0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__17_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KMKBELGBJHM___c_TypeDefinitionIndex)->GetStaticField(0x4B4A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMKBELGBJHM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKBELGBJHM___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FIOBOFDANKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKBELGBJHM___C_FIOBOFDANKL_OFFSET))(this);
	}

	::System::Boolean HOJMKBBGDKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKBELGBJHM___C_HOJMKBBGDKA_OFFSET))(this);
	}

	::System::Boolean JLHOGKOIDGG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKBELGBJHM___C_JLHOGKOIDGG_OFFSET))(this);
	}
};
