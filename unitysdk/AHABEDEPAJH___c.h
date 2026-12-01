#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define AHABEDEPAJH___C_EFMLABBPMPK_OFFSET UNITYSDK_OFFSET(0x1CE77EC0)
#define AHABEDEPAJH___C_FKBCOFPOGBF_OFFSET UNITYSDK_OFFSET(0x1CE77EB0)
#define AHABEDEPAJH___C_NFBOBLPKNAB_OFFSET UNITYSDK_OFFSET(0x1CE77ED0)
#define AHABEDEPAJH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE77E60)
#define AHABEDEPAJH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE77EA0)

inline static constexpr unsigned int AHABEDEPAJH___c_TypeDefinitionIndex = 57552;

class AHABEDEPAJH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AHABEDEPAJH___c_TypeDefinitionIndex)->GetStaticField(0x45B70);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AHABEDEPAJH___c_TypeDefinitionIndex)->GetStaticField(0x45B78);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AHABEDEPAJH___c_TypeDefinitionIndex)->GetStaticField(0x45B80);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AHABEDEPAJH___c_TypeDefinitionIndex)->GetStaticField(0x45B88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHABEDEPAJH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHABEDEPAJH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FKBCOFPOGBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHABEDEPAJH___C_FKBCOFPOGBF_OFFSET))(this);
	}

	::System::Boolean EFMLABBPMPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHABEDEPAJH___C_EFMLABBPMPK_OFFSET))(this);
	}

	::System::Boolean NFBOBLPKNAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHABEDEPAJH___C_NFBOBLPKNAB_OFFSET))(this);
	}
};
