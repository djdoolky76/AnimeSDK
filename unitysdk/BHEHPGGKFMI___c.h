#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BHEHPGGKFMI___C_ACMKNHBDDOG_OFFSET UNITYSDK_OFFSET(0x126A91B0)
#define BHEHPGGKFMI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x126A9160)
#define BHEHPGGKFMI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x126A91A0)

inline static constexpr unsigned int BHEHPGGKFMI___c_TypeDefinitionIndex = 74050;

class BHEHPGGKFMI___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__17_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BHEHPGGKFMI___c_TypeDefinitionIndex)->GetStaticField(0x43400);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BHEHPGGKFMI___c_TypeDefinitionIndex)->GetStaticField(0x43408);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHEHPGGKFMI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEHPGGKFMI___C__CTOR_OFFSET))(this);
	}

	::System::String* ACMKNHBDDOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEHPGGKFMI___C_ACMKNHBDDOG_OFFSET))(this);
	}
};
