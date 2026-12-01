#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define IIDAOCNFFDN___C_BOPCFFIPNKO_OFFSET UNITYSDK_OFFSET(0x1CB35D10)
#define IIDAOCNFFDN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB35CC0)
#define IIDAOCNFFDN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB35D00)

inline static constexpr unsigned int IIDAOCNFFDN___c_TypeDefinitionIndex = 76460;

class IIDAOCNFFDN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IIDAOCNFFDN___c_TypeDefinitionIndex)->GetStaticField(0x4B0F0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__9_10()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IIDAOCNFFDN___c_TypeDefinitionIndex)->GetStaticField(0x4B0F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIDAOCNFFDN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDAOCNFFDN___C__CTOR_OFFSET))(this);
	}

	::System::Boolean BOPCFFIPNKO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDAOCNFFDN___C_BOPCFFIPNKO_OFFSET))(this);
	}
};
