#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define DNGJDDBHGHM___C_HEKLOHGDEGJ_OFFSET UNITYSDK_OFFSET(0x19A24CB0)
#define DNGJDDBHGHM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A24C60)
#define DNGJDDBHGHM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19A24CA0)

inline static constexpr unsigned int DNGJDDBHGHM___c_TypeDefinitionIndex = 53443;

class DNGJDDBHGHM___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__8_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DNGJDDBHGHM___c_TypeDefinitionIndex)->GetStaticField(0x46240);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DNGJDDBHGHM___c_TypeDefinitionIndex)->GetStaticField(0x46248);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNGJDDBHGHM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGJDDBHGHM___C__CTOR_OFFSET))(this);
	}

	::System::Boolean HEKLOHGDEGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGJDDBHGHM___C_HEKLOHGDEGJ_OFFSET))(this);
	}
};
