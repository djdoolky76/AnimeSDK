#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OINAHFPGFOM_PPFFFINJDJN_IGEHPOMFCGB_OFFSET UNITYSDK_OFFSET(0x1957B1D0)
#define OINAHFPGFOM_PPFFFINJDJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1957B1C0)

inline static constexpr unsigned int OINAHFPGFOM_PPFFFINJDJN_TypeDefinitionIndex = 82247;

class OINAHFPGFOM_PPFFFINJDJN : public ::System::Object
{
public:
	::System::Int32 NODOHOPFCHF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINAHFPGFOM_PPFFFINJDJN__CTOR_OFFSET))(this);
	}

	::System::Void IGEHPOMFCGB(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OINAHFPGFOM_PPFFFINJDJN_IGEHPOMFCGB_OFFSET))(this, OOFOCBNMLHG);
	}
};
