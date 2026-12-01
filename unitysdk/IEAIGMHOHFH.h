#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/PGLLFHGKHHF.h"
#include "unitysdk/PEFPHJJMEPE.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IEAIGMHOHFH_FIJFEIMABFD_OFFSET UNITYSDK_OFFSET(0x18DEC170)
#define IEAIGMHOHFH_GHKJKBHDAAN_OFFSET UNITYSDK_OFFSET(0x18DEC3B0)
#define IEAIGMHOHFH_PEBFDBFLNJP_OFFSET UNITYSDK_OFFSET(0x18DEC590)
#define IEAIGMHOHFH_PHMMBPNGOFK_OFFSET UNITYSDK_OFFSET(0x18DEC160)
#define IEAIGMHOHFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x18DEC030)
#define IEAIGMHOHFH__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEC000)

inline static constexpr unsigned int IEAIGMHOHFH_TypeDefinitionIndex = 86041;

class IEAIGMHOHFH : public ::PGLLFHGKHHF
{
public:
	static ::Il2CppArray<::MoleMole::Config::DamageElementType>** StaticGet_AMFAKBCEGID()
	{
		return (::Il2CppArray<::MoleMole::Config::DamageElementType>**)Il2CppClass::FromTypeDefinitionIndex(IEAIGMHOHFH_TypeDefinitionIndex)->GetStaticField(0x34140);
	}
	::System::String* _BNFNHKBJPFE_k__BackingField; // 0x1A0

	::System::Void _ctor(::PEFPHJJMEPE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PEFPHJJMEPE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IEAIGMHOHFH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEAIGMHOHFH__CCTOR_OFFSET))();
	}

	::System::String* PHMMBPNGOFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEAIGMHOHFH_PHMMBPNGOFK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::DamageElementType>* FIJFEIMABFD()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::DamageElementType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEAIGMHOHFH_FIJFEIMABFD_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::DamageElementType>* GHKJKBHDAAN()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::DamageElementType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEAIGMHOHFH_GHKJKBHDAAN_OFFSET))(this);
	}

	::System::Void PEBFDBFLNJP(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IEAIGMHOHFH_PEBFDBFLNJP_OFFSET))(this, HNKPIJBBEMN);
	}
};
