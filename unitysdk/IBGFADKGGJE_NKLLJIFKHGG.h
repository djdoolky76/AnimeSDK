#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INBIFBBJNMN;

#define IBGFADKGGJE_NKLLJIFKHGG_FNDMNDHHEOM_OFFSET UNITYSDK_OFFSET(0x13C58F00)
#define IBGFADKGGJE_NKLLJIFKHGG__CTOR_OFFSET UNITYSDK_OFFSET(0x13C58EF0)

inline static constexpr unsigned int IBGFADKGGJE_NKLLJIFKHGG_TypeDefinitionIndex = 58203;

class IBGFADKGGJE_NKLLJIFKHGG : public ::System::Object
{
public:
	::INBIFBBJNMN* GCEMHLDNCGE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBGFADKGGJE_NKLLJIFKHGG__CTOR_OFFSET))(this);
	}

	::System::Void FNDMNDHHEOM(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IBGFADKGGJE_NKLLJIFKHGG_FNDMNDHHEOM_OFFSET))(this, JDJHONKJOHM);
	}
};
