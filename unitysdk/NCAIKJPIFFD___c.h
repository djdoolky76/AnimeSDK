#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NCAIKJPIFFD___C_EMDPNJMNFLN_OFFSET UNITYSDK_OFFSET(0x13283880)
#define NCAIKJPIFFD___C_PEKOOCAPACJ_OFFSET UNITYSDK_OFFSET(0x13283870)
#define NCAIKJPIFFD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13283820)
#define NCAIKJPIFFD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13283860)

inline static constexpr unsigned int NCAIKJPIFFD___c_TypeDefinitionIndex = 83647;

class NCAIKJPIFFD___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::String*>** StaticGet___9__83_1()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NCAIKJPIFFD___c_TypeDefinitionIndex)->GetStaticField(0x53870);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NCAIKJPIFFD___c_TypeDefinitionIndex)->GetStaticField(0x53878);
	}
	static ::System::Action_1<::System::String*>** StaticGet___9__83_0()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NCAIKJPIFFD___c_TypeDefinitionIndex)->GetStaticField(0x53880);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCAIKJPIFFD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAIKJPIFFD___C__CTOR_OFFSET))(this);
	}

	::System::Void PEKOOCAPACJ(::System::String* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCAIKJPIFFD___C_PEKOOCAPACJ_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void EMDPNJMNFLN(::System::String* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCAIKJPIFFD___C_EMDPNJMNFLN_OFFSET))(this, FNBDDGINFIM);
	}
};
