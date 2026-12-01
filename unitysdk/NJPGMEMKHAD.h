#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NJPGMEMKHAD_DCBMEPCIMBI_OFFSET UNITYSDK_OFFSET(0x12A27270)
#define NJPGMEMKHAD_MOKLCNMDFKM_OFFSET UNITYSDK_OFFSET(0x12A27260)
#define NJPGMEMKHAD__CTOR_OFFSET UNITYSDK_OFFSET(0x12A27250)

inline static constexpr unsigned int NJPGMEMKHAD_TypeDefinitionIndex = 75191;

class NJPGMEMKHAD : public ::System::Object
{
public:
	::System::Boolean _GGDBHBILIPG_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPGMEMKHAD__CTOR_OFFSET))(this);
	}

	::System::Void MOKLCNMDFKM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NJPGMEMKHAD_MOKLCNMDFKM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DCBMEPCIMBI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPGMEMKHAD_DCBMEPCIMBI_OFFSET))(this);
	}
};
