#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BNBELMIAFMP___C_FFENFMMHJML_OFFSET UNITYSDK_OFFSET(0x1847A590)
#define BNBELMIAFMP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1847A540)
#define BNBELMIAFMP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1847A580)

inline static constexpr unsigned int BNBELMIAFMP___c_TypeDefinitionIndex = 80922;

class BNBELMIAFMP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BNBELMIAFMP___c_TypeDefinitionIndex)->GetStaticField(0x43500);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__7_4()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BNBELMIAFMP___c_TypeDefinitionIndex)->GetStaticField(0x43508);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNBELMIAFMP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBELMIAFMP___C__CTOR_OFFSET))(this);
	}

	::System::String* FFENFMMHJML()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBELMIAFMP___C_FFENFMMHJML_OFFSET))(this);
	}
};
