#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AJCALNKLKAO_JNMOILMKHIA_OFFSET UNITYSDK_OFFSET(0x1CE86080)
#define AJCALNKLKAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE86070)

inline static constexpr unsigned int AJCALNKLKAO_TypeDefinitionIndex = 62873;

class AJCALNKLKAO : public ::System::Object
{
public:
	::System::Int32 MBLKGIKIIOD; // 0x10

	::System::Void _ctor(::System::Int32 MBLKGIKIIOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJCALNKLKAO__CTOR_OFFSET))(this, MBLKGIKIIOD);
	}

	::System::Int32 JNMOILMKHIA(::System::Int32 NMFJDIBMOKP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJCALNKLKAO_JNMOILMKHIA_OFFSET))(this, NMFJDIBMOKP);
	}
};
