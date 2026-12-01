#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NELPCEJDKHK.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define PHPGKBCHKMH___C_INFPKLFDFCD_OFFSET UNITYSDK_OFFSET(0x14A8DAC0)
#define PHPGKBCHKMH___C_NNNLGKJLLBL_OFFSET UNITYSDK_OFFSET(0x14A8DA20)
#define PHPGKBCHKMH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A8D9D0)
#define PHPGKBCHKMH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8DA10)

inline static constexpr unsigned int PHPGKBCHKMH___c_TypeDefinitionIndex = 67777;

class PHPGKBCHKMH___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__16_1()
	{
		return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PHPGKBCHKMH___c_TypeDefinitionIndex)->GetStaticField(0x45770);
	}
	static ::System::Func_2<::NELPCEJDKHK, ::System::String*>** StaticGet___9__16_0()
	{
		return (::System::Func_2<::NELPCEJDKHK, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PHPGKBCHKMH___c_TypeDefinitionIndex)->GetStaticField(0x45778);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PHPGKBCHKMH___c_TypeDefinitionIndex)->GetStaticField(0x45780);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHPGKBCHKMH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHPGKBCHKMH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NNNLGKJLLBL(::System::String* PJGAOPJPCMA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PHPGKBCHKMH___C_NNNLGKJLLBL_OFFSET))(this, PJGAOPJPCMA);
	}

	::System::String* INFPKLFDFCD(::NELPCEJDKHK LDJEMNLPOFB)
	{
		return ((::System::String*(*)(::PVOID, ::NELPCEJDKHK))((::PBYTE)hIl2Cpp + PHPGKBCHKMH___C_INFPKLFDFCD_OFFSET))(this, LDJEMNLPOFB);
	}
};
