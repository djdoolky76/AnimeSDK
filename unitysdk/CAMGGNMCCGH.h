#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CAMGGNMCCGH__CTOR_OFFSET UNITYSDK_OFFSET(0x82BD60)

inline static constexpr unsigned int CAMGGNMCCGH_TypeDefinitionIndex = 87631;

struct alignas(4) CAMGGNMCCGH
{
	::System::Int32 CDFKJNOLAHF; // 0x10
	::System::Int32 DBPNIFDDKBC; // 0x14

	::System::Void _ctor(::System::Int32 LOJFHJPIHNL, ::System::Int32 MCGCAOJMJFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CAMGGNMCCGH__CTOR_OFFSET))(this, LOJFHJPIHNL, MCGCAOJMJFL);
	}
};
