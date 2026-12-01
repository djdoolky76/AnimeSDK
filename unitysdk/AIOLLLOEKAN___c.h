#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define AIOLLLOEKAN___C_NOPAKDGHBAN_OFFSET UNITYSDK_OFFSET(0x144CC340)
#define AIOLLLOEKAN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x144CC2F0)
#define AIOLLLOEKAN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x144CC330)

inline static constexpr unsigned int AIOLLLOEKAN___c_TypeDefinitionIndex = 51797;

class AIOLLLOEKAN___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AIOLLLOEKAN___c_TypeDefinitionIndex)->GetStaticField(0x4EC30);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AIOLLLOEKAN___c_TypeDefinitionIndex)->GetStaticField(0x4EC38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIOLLLOEKAN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOLLLOEKAN___C__CTOR_OFFSET))(this);
	}

	::System::String* NOPAKDGHBAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOLLLOEKAN___C_NOPAKDGHBAN_OFFSET))(this);
	}
};
