#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define AELFCMAADMI___C_FNNNGIDMHDI_OFFSET UNITYSDK_OFFSET(0x136E1C90)
#define AELFCMAADMI___C_HIOLPIKMGLN_OFFSET UNITYSDK_OFFSET(0x136E1B50)
#define AELFCMAADMI___C_JKMNPMDLGKN_OFFSET UNITYSDK_OFFSET(0x136E1B60)
#define AELFCMAADMI___C_LFBHCOLAEMF_OFFSET UNITYSDK_OFFSET(0x136E1B80)
#define AELFCMAADMI___C_NKLHDOCNDHI_OFFSET UNITYSDK_OFFSET(0x136E1B70)
#define AELFCMAADMI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x136E1B00)
#define AELFCMAADMI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x136E1B40)

inline static constexpr unsigned int AELFCMAADMI___c_TypeDefinitionIndex = 60665;

class AELFCMAADMI___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__30_7()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AELFCMAADMI___c_TypeDefinitionIndex)->GetStaticField(0x406B0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__30_19()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AELFCMAADMI___c_TypeDefinitionIndex)->GetStaticField(0x406B8);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__30_25()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AELFCMAADMI___c_TypeDefinitionIndex)->GetStaticField(0x406C0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__30_6()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AELFCMAADMI___c_TypeDefinitionIndex)->GetStaticField(0x406C8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__30_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AELFCMAADMI___c_TypeDefinitionIndex)->GetStaticField(0x406D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AELFCMAADMI___c_TypeDefinitionIndex)->GetStaticField(0x406D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AELFCMAADMI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELFCMAADMI___C__CTOR_OFFSET))(this);
	}

	::System::Boolean HIOLPIKMGLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AELFCMAADMI___C_HIOLPIKMGLN_OFFSET))(this);
	}

	::System::Boolean JKMNPMDLGKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AELFCMAADMI___C_JKMNPMDLGKN_OFFSET))(this);
	}

	::System::Boolean NKLHDOCNDHI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AELFCMAADMI___C_NKLHDOCNDHI_OFFSET))(this);
	}

	::System::String* LFBHCOLAEMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AELFCMAADMI___C_LFBHCOLAEMF_OFFSET))(this);
	}

	::System::Boolean FNNNGIDMHDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AELFCMAADMI___C_FNNNGIDMHDI_OFFSET))(this);
	}
};
