#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEDDMKEFIMM;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define FPMFONCECLO___C_APGOILBMFPP_OFFSET UNITYSDK_OFFSET(0x15754EA0)
#define FPMFONCECLO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15754E50)
#define FPMFONCECLO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15754E90)

inline static constexpr unsigned int FPMFONCECLO___c_TypeDefinitionIndex = 86348;

class FPMFONCECLO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FPMFONCECLO___c_TypeDefinitionIndex)->GetStaticField(0x33790);
	}
	static ::System::Func_2<::LEDDMKEFIMM*, ::System::String*>** StaticGet___9__4_1()
	{
		return (::System::Func_2<::LEDDMKEFIMM*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FPMFONCECLO___c_TypeDefinitionIndex)->GetStaticField(0x33798);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPMFONCECLO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPMFONCECLO___C__CTOR_OFFSET))(this);
	}

	::System::String* APGOILBMFPP(::LEDDMKEFIMM* FCHGCOHPANN)
	{
		return ((::System::String*(*)(::PVOID, ::LEDDMKEFIMM*))((::PBYTE)hIl2Cpp + FPMFONCECLO___C_APGOILBMFPP_OFFSET))(this, FCHGCOHPANN);
	}
};
