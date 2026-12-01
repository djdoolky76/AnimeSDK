#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define DDBOMFIPKAD___C_NOHFIDABCIN_OFFSET UNITYSDK_OFFSET(0x192F2DB0)
#define DDBOMFIPKAD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x192F2D60)
#define DDBOMFIPKAD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x192F2DA0)

inline static constexpr unsigned int DDBOMFIPKAD___c_TypeDefinitionIndex = 94554;

class DDBOMFIPKAD___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__8_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DDBOMFIPKAD___c_TypeDefinitionIndex)->GetStaticField(0x3D7F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DDBOMFIPKAD___c_TypeDefinitionIndex)->GetStaticField(0x3D7F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDBOMFIPKAD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBOMFIPKAD___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NOHFIDABCIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBOMFIPKAD___C_NOHFIDABCIN_OFFSET))(this);
	}
};
