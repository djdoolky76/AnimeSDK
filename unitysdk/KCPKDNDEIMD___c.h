#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KCPKDNDEIMD;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define KCPKDNDEIMD___C_BOBCHGFCMBA_OFFSET UNITYSDK_OFFSET(0x21797F20)
#define KCPKDNDEIMD___C_MIOOHOKCCIH_OFFSET UNITYSDK_OFFSET(0x21797EE0)
#define KCPKDNDEIMD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21797E90)
#define KCPKDNDEIMD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x21797ED0)

inline static constexpr unsigned int KCPKDNDEIMD___c_TypeDefinitionIndex = 18654;

class KCPKDNDEIMD___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__38_0()
	{
		return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KCPKDNDEIMD___c_TypeDefinitionIndex)->GetStaticField(0x8720);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KCPKDNDEIMD___c_TypeDefinitionIndex)->GetStaticField(0x8728);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCPKDNDEIMD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCPKDNDEIMD___C__CTOR_OFFSET))(this);
	}

	::KCPKDNDEIMD* MIOOHOKCCIH()
	{
		return ((::KCPKDNDEIMD*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCPKDNDEIMD___C_MIOOHOKCCIH_OFFSET))(this);
	}

	::System::Boolean BOBCHGFCMBA(::System::String* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KCPKDNDEIMD___C_BOBCHGFCMBA_OFFSET))(this, LIAKPCCGNHN);
	}
};
