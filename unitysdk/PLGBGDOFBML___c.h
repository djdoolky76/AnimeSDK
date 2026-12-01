#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define PLGBGDOFBML___C_NNGFGMBBDPI_OFFSET UNITYSDK_OFFSET(0x18E70F10)
#define PLGBGDOFBML___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E70EC0)
#define PLGBGDOFBML___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18E70F00)

inline static constexpr unsigned int PLGBGDOFBML___c_TypeDefinitionIndex = 66776;

class PLGBGDOFBML___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PLGBGDOFBML___c_TypeDefinitionIndex)->GetStaticField(0x38B10);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__11_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PLGBGDOFBML___c_TypeDefinitionIndex)->GetStaticField(0x38B18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLGBGDOFBML___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGBGDOFBML___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NNGFGMBBDPI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGBGDOFBML___C_NNGFGMBBDPI_OFFSET))(this);
	}
};
