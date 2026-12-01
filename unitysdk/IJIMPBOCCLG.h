#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ModifierStacking.h"
#include "unitysdk/System/Object.h"

class JNHNGDCJPIM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IJIMPBOCCLG_BNDCFMENMII_OFFSET UNITYSDK_OFFSET(0x15611820)
#define IJIMPBOCCLG_CEGFPKNBOFN_OFFSET UNITYSDK_OFFSET(0x15611950)
#define IJIMPBOCCLG_CLHBLBHIMOG_OFFSET UNITYSDK_OFFSET(0x15611CC0)
#define IJIMPBOCCLG__CCTOR_OFFSET UNITYSDK_OFFSET(0x15611770)
#define IJIMPBOCCLG__CTOR_OFFSET UNITYSDK_OFFSET(0x15611760)

inline static constexpr unsigned int IJIMPBOCCLG_TypeDefinitionIndex = 91206;

class IJIMPBOCCLG : public ::System::Object
{
public:
	static ::System::String** StaticGet_EEOGPMNMMAM()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IJIMPBOCCLG_TypeDefinitionIndex)->GetStaticField(0x3AE40);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::JNHNGDCJPIM*>*>*>** StaticGet_POKJLKKOFFN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::JNHNGDCJPIM*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(IJIMPBOCCLG_TypeDefinitionIndex)->GetStaticField(0x3AE48);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIMPBOCCLG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJIMPBOCCLG__CCTOR_OFFSET))();
	}

	static ::System::Void BNDCFMENMII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJIMPBOCCLG_BNDCFMENMII_OFFSET))();
	}

	static ::JNHNGDCJPIM* CEGFPKNBOFN(::System::Int32 PAHCDODJKAI, ::System::Single HNADDAHLIFJ, ::MoleMole::Config::ModifierStacking OLLJFLPLDNP)
	{
		return ((::JNHNGDCJPIM*(*)(::System::Int32, ::System::Single, ::MoleMole::Config::ModifierStacking))((::PBYTE)hIl2Cpp + IJIMPBOCCLG_CEGFPKNBOFN_OFFSET))(PAHCDODJKAI, HNADDAHLIFJ, OLLJFLPLDNP);
	}

	static ::JNHNGDCJPIM* CLHBLBHIMOG(::System::Int32 PAHCDODJKAI, ::System::Single HNADDAHLIFJ, ::MoleMole::Config::ModifierStacking OLLJFLPLDNP)
	{
		return ((::JNHNGDCJPIM*(*)(::System::Int32, ::System::Single, ::MoleMole::Config::ModifierStacking))((::PBYTE)hIl2Cpp + IJIMPBOCCLG_CLHBLBHIMOG_OFFSET))(PAHCDODJKAI, HNADDAHLIFJ, OLLJFLPLDNP);
	}
};
