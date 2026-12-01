#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define MLFKCGJMMDM___C_EJCLENHINLM_OFFSET UNITYSDK_OFFSET(0x142942B0)
#define MLFKCGJMMDM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14294260)
#define MLFKCGJMMDM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x142942A0)

inline static constexpr unsigned int MLFKCGJMMDM___c_TypeDefinitionIndex = 90538;

class MLFKCGJMMDM___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__3_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MLFKCGJMMDM___c_TypeDefinitionIndex)->GetStaticField(0x55AF0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MLFKCGJMMDM___c_TypeDefinitionIndex)->GetStaticField(0x55AF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLFKCGJMMDM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFKCGJMMDM___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EJCLENHINLM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFKCGJMMDM___C_EJCLENHINLM_OFFSET))(this);
	}
};
