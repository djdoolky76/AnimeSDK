#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define AGEGDFNBEFB___C_JHCJPMILLLD_OFFSET UNITYSDK_OFFSET(0x15AFFEA0)
#define AGEGDFNBEFB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15AFFE50)
#define AGEGDFNBEFB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15AFFE90)

inline static constexpr unsigned int AGEGDFNBEFB___c_TypeDefinitionIndex = 76114;

class AGEGDFNBEFB___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__8_0()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AGEGDFNBEFB___c_TypeDefinitionIndex)->GetStaticField(0x431F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AGEGDFNBEFB___c_TypeDefinitionIndex)->GetStaticField(0x431F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AGEGDFNBEFB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGEGDFNBEFB___C__CTOR_OFFSET))(this);
	}

	::System::String* JHCJPMILLLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGEGDFNBEFB___C_JHCJPMILLLD_OFFSET))(this);
	}
};
