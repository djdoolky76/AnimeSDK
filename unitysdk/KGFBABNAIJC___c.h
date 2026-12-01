#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define KGFBABNAIJC___C_BKODEFIELHK_OFFSET UNITYSDK_OFFSET(0x182CA760)
#define KGFBABNAIJC___C_PEMCGBIPFMA_OFFSET UNITYSDK_OFFSET(0x182CA750)
#define KGFBABNAIJC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x182CA700)
#define KGFBABNAIJC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x182CA740)

inline static constexpr unsigned int KGFBABNAIJC___c_TypeDefinitionIndex = 80337;

class KGFBABNAIJC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KGFBABNAIJC___c_TypeDefinitionIndex)->GetStaticField(0x3B0E0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__9_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KGFBABNAIJC___c_TypeDefinitionIndex)->GetStaticField(0x3B0E8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__9_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KGFBABNAIJC___c_TypeDefinitionIndex)->GetStaticField(0x3B0F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGFBABNAIJC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFBABNAIJC___C__CTOR_OFFSET))(this);
	}

	::System::Boolean PEMCGBIPFMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFBABNAIJC___C_PEMCGBIPFMA_OFFSET))(this);
	}

	::System::Boolean BKODEFIELHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFBABNAIJC___C_BKODEFIELHK_OFFSET))(this);
	}
};
