#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LPGMEGMDJEN___C_GOOOHIMIFNH_OFFSET UNITYSDK_OFFSET(0x15DB4E20)
#define LPGMEGMDJEN___C_ODECIGACNAG_OFFSET UNITYSDK_OFFSET(0x15DB4E10)
#define LPGMEGMDJEN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15DB4DC0)
#define LPGMEGMDJEN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15DB4E00)

inline static constexpr unsigned int LPGMEGMDJEN___c_TypeDefinitionIndex = 94276;

class LPGMEGMDJEN___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__4_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LPGMEGMDJEN___c_TypeDefinitionIndex)->GetStaticField(0x34F10);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__4_6()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LPGMEGMDJEN___c_TypeDefinitionIndex)->GetStaticField(0x34F18);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LPGMEGMDJEN___c_TypeDefinitionIndex)->GetStaticField(0x34F20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPGMEGMDJEN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ODECIGACNAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN___C_ODECIGACNAG_OFFSET))(this);
	}

	::System::Boolean GOOOHIMIFNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN___C_GOOOHIMIFNH_OFFSET))(this);
	}
};
