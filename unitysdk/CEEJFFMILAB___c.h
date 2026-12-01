#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEAIGMHOHFH;
namespace System { template <typename T1, typename T2> class Func_2; }

#define CEEJFFMILAB___C_HDODBJNCGKJ_OFFSET UNITYSDK_OFFSET(0x14251C50)
#define CEEJFFMILAB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14251C00)
#define CEEJFFMILAB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14251C40)

inline static constexpr unsigned int CEEJFFMILAB___c_TypeDefinitionIndex = 61712;

class CEEJFFMILAB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CEEJFFMILAB___c_TypeDefinitionIndex)->GetStaticField(0x32940);
	}
	static ::System::Func_2<::IEAIGMHOHFH*, ::System::Int32>** StaticGet___9__54_0()
	{
		return (::System::Func_2<::IEAIGMHOHFH*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CEEJFFMILAB___c_TypeDefinitionIndex)->GetStaticField(0x32948);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEEJFFMILAB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEJFFMILAB___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HDODBJNCGKJ(::IEAIGMHOHFH* FFGJHCKLDFF)
	{
		return ((::System::Int32(*)(::PVOID, ::IEAIGMHOHFH*))((::PBYTE)hIl2Cpp + CEEJFFMILAB___C_HDODBJNCGKJ_OFFSET))(this, FFGJHCKLDFF);
	}
};
