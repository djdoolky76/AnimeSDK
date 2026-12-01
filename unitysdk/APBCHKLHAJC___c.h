#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define APBCHKLHAJC___C_KIECIOLPGNE_OFFSET UNITYSDK_OFFSET(0x1371DCD0)
#define APBCHKLHAJC___C_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x1371DCE0)
#define APBCHKLHAJC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1371DC80)
#define APBCHKLHAJC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1371DCC0)

inline static constexpr unsigned int APBCHKLHAJC___c_TypeDefinitionIndex = 62949;

class APBCHKLHAJC___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(APBCHKLHAJC___c_TypeDefinitionIndex)->GetStaticField(0x407C0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__1_4()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(APBCHKLHAJC___c_TypeDefinitionIndex)->GetStaticField(0x407C8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(APBCHKLHAJC___c_TypeDefinitionIndex)->GetStaticField(0x407D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + APBCHKLHAJC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APBCHKLHAJC___C__CTOR_OFFSET))(this);
	}

	::System::String* KIECIOLPGNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APBCHKLHAJC___C_KIECIOLPGNE_OFFSET))(this);
	}

	::System::Boolean MJANKGPMLCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APBCHKLHAJC___C_MJANKGPMLCA_OFFSET))(this);
	}
};
