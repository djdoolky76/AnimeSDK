#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define AEGGDMLIDJF___C_CAPIKIGMJGB_OFFSET UNITYSDK_OFFSET(0x15167150)
#define AEGGDMLIDJF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15167100)
#define AEGGDMLIDJF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15167140)

inline static constexpr unsigned int AEGGDMLIDJF___c_TypeDefinitionIndex = 47829;

class AEGGDMLIDJF___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__30_14()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AEGGDMLIDJF___c_TypeDefinitionIndex)->GetStaticField(0x4C9B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AEGGDMLIDJF___c_TypeDefinitionIndex)->GetStaticField(0x4C9B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEGGDMLIDJF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEGGDMLIDJF___C__CTOR_OFFSET))(this);
	}

	::System::Boolean CAPIKIGMJGB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEGGDMLIDJF___C_CAPIKIGMJGB_OFFSET))(this);
	}
};
