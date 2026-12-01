#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;

#define CANBAKKCGMN_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x18484810)
#define CANBAKKCGMN__CTOR_OFFSET UNITYSDK_OFFSET(0x18484800)

inline static constexpr unsigned int CANBAKKCGMN_TypeDefinitionIndex = 80667;

class CANBAKKCGMN : public ::System::Object
{
public:
	::ANBNOOBJMOD* MENOJPFNDBP; // 0x10

	::System::Void _ctor(::ANBNOOBJMOD* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::ANBNOOBJMOD*))((::PBYTE)hIl2Cpp + CANBAKKCGMN__CTOR_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANBAKKCGMN_POLALEFBFPL_OFFSET))(this);
	}
};
