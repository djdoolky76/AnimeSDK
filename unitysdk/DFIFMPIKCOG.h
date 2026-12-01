#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIJFEHDHCLG.h"
#include "unitysdk/System/Object.h"

#define DFIFMPIKCOG_HFFMHMFHADO_OFFSET UNITYSDK_OFFSET(0x13265480)
#define DFIFMPIKCOG_JIAMPPEEAEP_OFFSET UNITYSDK_OFFSET(0x13265470)
#define DFIFMPIKCOG__CCTOR_OFFSET UNITYSDK_OFFSET(0x132653B0)
#define DFIFMPIKCOG__CTOR_OFFSET UNITYSDK_OFFSET(0x132653A0)

inline static constexpr unsigned int DFIFMPIKCOG_TypeDefinitionIndex = 84612;

class DFIFMPIKCOG : public ::System::Object
{
public:
	static ::DFIFMPIKCOG** StaticGet_HHHBJEBDPBI()
	{
		return (::DFIFMPIKCOG**)Il2CppClass::FromTypeDefinitionIndex(DFIFMPIKCOG_TypeDefinitionIndex)->GetStaticField(0x38750);
	}
	static ::DFIFMPIKCOG** StaticGet_PAJFIBDFCFJ()
	{
		return (::DFIFMPIKCOG**)Il2CppClass::FromTypeDefinitionIndex(DFIFMPIKCOG_TypeDefinitionIndex)->GetStaticField(0x38758);
	}
	static ::DFIFMPIKCOG** StaticGet_KNKFKLBIFEP()
	{
		return (::DFIFMPIKCOG**)Il2CppClass::FromTypeDefinitionIndex(DFIFMPIKCOG_TypeDefinitionIndex)->GetStaticField(0x38760);
	}
	::CIJFEHDHCLG _AOJAHJNAKJM_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIFMPIKCOG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFIFMPIKCOG__CCTOR_OFFSET))();
	}

	::CIJFEHDHCLG JIAMPPEEAEP()
	{
		return ((::CIJFEHDHCLG(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIFMPIKCOG_JIAMPPEEAEP_OFFSET))(this);
	}

	::System::Void HFFMHMFHADO(::CIJFEHDHCLG HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CIJFEHDHCLG))((::PBYTE)hIl2Cpp + DFIFMPIKCOG_HFFMHMFHADO_OFFSET))(this, HNKPIJBBEMN);
	}
};
