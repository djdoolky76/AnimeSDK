#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KALALIBNBCJ.h"
#include "unitysdk/FOMCMJGFADK.h"

class MFMJJPPCBLI;

#define FDMDIAIFDHO_MPDHPGEEGKI_OFFSET UNITYSDK_OFFSET(0x17994EF0)
#define FDMDIAIFDHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17994F90)
#define FDMDIAIFDHO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17994F80)
#define FDMDIAIFDHO__CTOR_OFFSET UNITYSDK_OFFSET(0x17994F00)

inline static constexpr unsigned int FDMDIAIFDHO_TypeDefinitionIndex = 14339;

class FDMDIAIFDHO : public ::KALALIBNBCJ
{
public:
	static ::System::Int32* StaticGet_NPCNNFPKINH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FDMDIAIFDHO_TypeDefinitionIndex)->GetStaticField(0x3EA0);
	}
	::Il2CppArray<::System::Int32>* _EEBLOCCBKDM_k__BackingField; // 0xA8

	::System::Void _ctor(::FOMCMJGFADK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FOMCMJGFADK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FDMDIAIFDHO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDMDIAIFDHO__CCTOR_OFFSET))();
	}

	::Il2CppArray<::System::Int32>* MPDHPGEEGKI()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMDIAIFDHO_MPDHPGEEGKI_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMDIAIFDHO_PJOICDKBJKE_OFFSET))(this);
	}
};
