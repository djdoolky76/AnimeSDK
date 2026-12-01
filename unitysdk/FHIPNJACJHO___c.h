#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define FHIPNJACJHO___C_HGJFNPNDPPF_OFFSET UNITYSDK_OFFSET(0x18E8F0C0)
#define FHIPNJACJHO___C_OBFLEHCHMGD_OFFSET UNITYSDK_OFFSET(0x18E8F120)
#define FHIPNJACJHO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E8F070)
#define FHIPNJACJHO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18E8F0B0)

inline static constexpr unsigned int FHIPNJACJHO___c_TypeDefinitionIndex = 52253;

class FHIPNJACJHO___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__16_0()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FHIPNJACJHO___c_TypeDefinitionIndex)->GetStaticField(0x48810);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FHIPNJACJHO___c_TypeDefinitionIndex)->GetStaticField(0x48818);
	}
	static ::System::Func_1<::MoleMole::EntityHandle>** StaticGet___9__15_0()
	{
		return (::System::Func_1<::MoleMole::EntityHandle>**)Il2CppClass::FromTypeDefinitionIndex(FHIPNJACJHO___c_TypeDefinitionIndex)->GetStaticField(0x48820);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHIPNJACJHO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIPNJACJHO___C__CTOR_OFFSET))(this);
	}

	::System::String* HGJFNPNDPPF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIPNJACJHO___C_HGJFNPNDPPF_OFFSET))(this);
	}

	::MoleMole::EntityHandle OBFLEHCHMGD()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIPNJACJHO___C_OBFLEHCHMGD_OFFSET))(this);
	}
};
