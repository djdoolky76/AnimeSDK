#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NELPCEJDKHK.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NIPBNLIHKKE___C_CFEHCGHHGBI_OFFSET UNITYSDK_OFFSET(0xF082410)
#define NIPBNLIHKKE___C_JOMNODCEAKK_OFFSET UNITYSDK_OFFSET(0xF0824A0)
#define NIPBNLIHKKE___C_NFKAAGAIFIP_OFFSET UNITYSDK_OFFSET(0xF082540)
#define NIPBNLIHKKE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xF0823C0)
#define NIPBNLIHKKE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xF082400)

inline static constexpr unsigned int NIPBNLIHKKE___c_TypeDefinitionIndex = 49441;

class NIPBNLIHKKE___c : public ::System::Object
{
public:
	static ::System::Func_2<::NELPCEJDKHK, ::System::String*>** StaticGet___9__17_0()
	{
		return (::System::Func_2<::NELPCEJDKHK, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NIPBNLIHKKE___c_TypeDefinitionIndex)->GetStaticField(0x38040);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NIPBNLIHKKE___c_TypeDefinitionIndex)->GetStaticField(0x38048);
	}
	static ::System::Func_2<::NELPCEJDKHK, ::System::String*>** StaticGet___9__17_1()
	{
		return (::System::Func_2<::NELPCEJDKHK, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NIPBNLIHKKE___c_TypeDefinitionIndex)->GetStaticField(0x38050);
	}
	static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__42_0()
	{
		return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NIPBNLIHKKE___c_TypeDefinitionIndex)->GetStaticField(0x38058);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIPBNLIHKKE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPBNLIHKKE___C__CTOR_OFFSET))(this);
	}

	::System::Boolean CFEHCGHHGBI(::System::String* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NIPBNLIHKKE___C_CFEHCGHHGBI_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::String* JOMNODCEAKK(::NELPCEJDKHK HGAAOFFCDGL)
	{
		return ((::System::String*(*)(::PVOID, ::NELPCEJDKHK))((::PBYTE)hIl2Cpp + NIPBNLIHKKE___C_JOMNODCEAKK_OFFSET))(this, HGAAOFFCDGL);
	}

	::System::String* NFKAAGAIFIP(::NELPCEJDKHK HGAAOFFCDGL)
	{
		return ((::System::String*(*)(::PVOID, ::NELPCEJDKHK))((::PBYTE)hIl2Cpp + NIPBNLIHKKE___C_NFKAAGAIFIP_OFFSET))(this, HGAAOFFCDGL);
	}
};
