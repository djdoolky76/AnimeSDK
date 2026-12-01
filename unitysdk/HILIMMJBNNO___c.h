#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define HILIMMJBNNO___C_KPMDIPDEIIM_OFFSET UNITYSDK_OFFSET(0xCFFE990)
#define HILIMMJBNNO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCFFE940)
#define HILIMMJBNNO___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFE980)

inline static constexpr unsigned int HILIMMJBNNO___c_TypeDefinitionIndex = 91687;

class HILIMMJBNNO___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__37_12()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HILIMMJBNNO___c_TypeDefinitionIndex)->GetStaticField(0x3DF90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HILIMMJBNNO___c_TypeDefinitionIndex)->GetStaticField(0x3DF98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HILIMMJBNNO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HILIMMJBNNO___C__CTOR_OFFSET))(this);
	}

	::System::String* KPMDIPDEIIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HILIMMJBNNO___C_KPMDIPDEIIM_OFFSET))(this);
	}
};
