#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define GBFHEJDELFH___C_LEIBLOHKEHK_OFFSET UNITYSDK_OFFSET(0x151D3370)
#define GBFHEJDELFH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151D3320)
#define GBFHEJDELFH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151D3360)

inline static constexpr unsigned int GBFHEJDELFH___c_TypeDefinitionIndex = 53227;

class GBFHEJDELFH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GBFHEJDELFH___c_TypeDefinitionIndex)->GetStaticField(0x43C80);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__11_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GBFHEJDELFH___c_TypeDefinitionIndex)->GetStaticField(0x43C88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBFHEJDELFH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFHEJDELFH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean LEIBLOHKEHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFHEJDELFH___C_LEIBLOHKEHK_OFFSET))(this);
	}
};
