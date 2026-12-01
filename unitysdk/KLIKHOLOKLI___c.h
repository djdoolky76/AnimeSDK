#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IILBIMDGMMM;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KLIKHOLOKLI___C_HHLEBKNEMPO_OFFSET UNITYSDK_OFFSET(0x17F43A10)
#define KLIKHOLOKLI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F439C0)
#define KLIKHOLOKLI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17F43A00)

inline static constexpr unsigned int KLIKHOLOKLI___c_TypeDefinitionIndex = 49356;

class KLIKHOLOKLI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KLIKHOLOKLI___c_TypeDefinitionIndex)->GetStaticField(0x3EA80);
	}
	static ::System::Func_2<::IILBIMDGMMM*, ::System::Int32>** StaticGet___9__8_0()
	{
		return (::System::Func_2<::IILBIMDGMMM*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KLIKHOLOKLI___c_TypeDefinitionIndex)->GetStaticField(0x3EA88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLIKHOLOKLI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIKHOLOKLI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HHLEBKNEMPO(::IILBIMDGMMM* NLIGAOIEMNM)
	{
		return ((::System::Int32(*)(::PVOID, ::IILBIMDGMMM*))((::PBYTE)hIl2Cpp + KLIKHOLOKLI___C_HHLEBKNEMPO_OFFSET))(this, NLIGAOIEMNM);
	}
};
