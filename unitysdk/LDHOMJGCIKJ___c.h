#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LDHOMJGCIKJ___C_BMFDHHKAEBF_OFFSET UNITYSDK_OFFSET(0x168F4530)
#define LDHOMJGCIKJ___C_ONCCFLMBJJF_OFFSET UNITYSDK_OFFSET(0x168F4540)
#define LDHOMJGCIKJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x168F44E0)
#define LDHOMJGCIKJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x168F4520)

inline static constexpr unsigned int LDHOMJGCIKJ___c_TypeDefinitionIndex = 58612;

class LDHOMJGCIKJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_9()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LDHOMJGCIKJ___c_TypeDefinitionIndex)->GetStaticField(0x4B560);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LDHOMJGCIKJ___c_TypeDefinitionIndex)->GetStaticField(0x4B568);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LDHOMJGCIKJ___c_TypeDefinitionIndex)->GetStaticField(0x4B570);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDHOMJGCIKJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDHOMJGCIKJ___C__CTOR_OFFSET))(this);
	}

	::System::Boolean BMFDHHKAEBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDHOMJGCIKJ___C_BMFDHHKAEBF_OFFSET))(this);
	}

	::System::Boolean ONCCFLMBJJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDHOMJGCIKJ___C_ONCCFLMBJJF_OFFSET))(this);
	}
};
