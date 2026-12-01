#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define PDPCPKDPEPI___C_PMAGEPCPEGO_OFFSET UNITYSDK_OFFSET(0x18E55230)
#define PDPCPKDPEPI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E551E0)
#define PDPCPKDPEPI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18E55220)

inline static constexpr unsigned int PDPCPKDPEPI___c_TypeDefinitionIndex = 96948;

class PDPCPKDPEPI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PDPCPKDPEPI___c_TypeDefinitionIndex)->GetStaticField(0x38A30);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_11()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PDPCPKDPEPI___c_TypeDefinitionIndex)->GetStaticField(0x38A38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDPCPKDPEPI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI___C__CTOR_OFFSET))(this);
	}

	::System::Boolean PMAGEPCPEGO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI___C_PMAGEPCPEGO_OFFSET))(this);
	}
};
