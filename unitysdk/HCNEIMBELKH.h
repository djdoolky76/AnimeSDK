#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/PMKBLAGGFNO.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HCNEIMBELKH_DABLDNMGLJO_OFFSET UNITYSDK_OFFSET(0x13CCC060)
#define HCNEIMBELKH_MFNEJBNOKAK_OFFSET UNITYSDK_OFFSET(0x13CCC0B0)
#define HCNEIMBELKH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CCC050)
#define HCNEIMBELKH__CTOR_OFFSET UNITYSDK_OFFSET(0x13CCC040)

inline static constexpr unsigned int HCNEIMBELKH_TypeDefinitionIndex = 57353;

class HCNEIMBELKH : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_JLAIMJLBAPA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HCNEIMBELKH_TypeDefinitionIndex)->GetStaticField(0x12510);
	}
	::System::Collections::Generic::List_1<::PMKBLAGGFNO>* GNFDCNCOGDP; // 0x10
	::MoleMole::Config::DamageElementType FEGMJFHIOEN; // 0x18
	::System::Single BAIIMAPDNPB; // 0x1C
	::System::Int32 NHFHGAKFHJA; // 0x20
	::System::Single MFCHJLOKOBM; // 0x24
	::System::Int32 BNAEFMJBFEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNEIMBELKH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCNEIMBELKH__CCTOR_OFFSET))();
	}

	::System::Single DABLDNMGLJO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNEIMBELKH_DABLDNMGLJO_OFFSET))(this);
	}

	static ::HCNEIMBELKH* MFNEJBNOKAK(::System::Collections::Generic::List_1<::PMKBLAGGFNO>* BAJOMODLNCG, ::System::Single ALCMLDBKMNK, ::MoleMole::Config::DamageElementType LJLCPMHDGCI, ::System::Int32 PAHCDODJKAI, ::System::Single FGCAPCHKKHP)
	{
		return ((::HCNEIMBELKH*(*)(::System::Collections::Generic::List_1<::PMKBLAGGFNO>*, ::System::Single, ::MoleMole::Config::DamageElementType, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + HCNEIMBELKH_MFNEJBNOKAK_OFFSET))(BAJOMODLNCG, ALCMLDBKMNK, LJLCPMHDGCI, PAHCDODJKAI, FGCAPCHKKHP);
	}
};
