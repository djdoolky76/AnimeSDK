#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FOMCPICPKKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFDB540)

inline static constexpr unsigned int FOMCPICPKKM_TypeDefinitionIndex = 53814;

class FOMCPICPKKM : public ::System::Object
{
public:
	// static const ::System::Int32 EKGEDOJDOBM = 0x1; // 0x0
	// static const ::System::Int32 DHFOAJDNCEM = 0x2; // 0x0
	// static const ::System::Int32 KCLLNHCAKPO = 0x3; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMCPICPKKM__CTOR_OFFSET))(this);
	}
};
