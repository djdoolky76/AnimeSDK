#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NBHMAMHGOPM___C_DMDFNAAKPAF_OFFSET UNITYSDK_OFFSET(0x15FB62F0)
#define NBHMAMHGOPM___C_FKMBONFFCDB_OFFSET UNITYSDK_OFFSET(0x15FB6380)
#define NBHMAMHGOPM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FB62A0)
#define NBHMAMHGOPM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15FB62E0)

inline static constexpr unsigned int NBHMAMHGOPM___c_TypeDefinitionIndex = 91149;

class NBHMAMHGOPM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NBHMAMHGOPM___c_TypeDefinitionIndex)->GetStaticField(0x477A0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__18_15()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NBHMAMHGOPM___c_TypeDefinitionIndex)->GetStaticField(0x477A8);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__18_8()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(NBHMAMHGOPM___c_TypeDefinitionIndex)->GetStaticField(0x477B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBHMAMHGOPM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHMAMHGOPM___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath DMDFNAAKPAF()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHMAMHGOPM___C_DMDFNAAKPAF_OFFSET))(this);
	}

	::System::Boolean FKMBONFFCDB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHMAMHGOPM___C_FKMBONFFCDB_OFFSET))(this);
	}
};
