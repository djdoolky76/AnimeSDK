#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OIKMHFPHLHC_PPLFKGAGFJO_OFFSET UNITYSDK_OFFSET(0x17A1D9E0)
#define OIKMHFPHLHC__CTOR_OFFSET UNITYSDK_OFFSET(0x17A1D9D0)

inline static constexpr unsigned int OIKMHFPHLHC_TypeDefinitionIndex = 70622;

class OIKMHFPHLHC : public ::System::Object
{
public:
	// static const ::System::String* AKPKAIMMENA; // 0x0
	// static const ::System::Int32 PLBFAGJBGLK = 0x3; // 0x0
	// static const ::System::Int32 BMFINCCNMDA = 0x6; // 0x0
	// static const ::System::Int32 CKLOAAAKNHO = 0x3; // 0x0
	// static const ::System::Int32 HJPGJNDBHNL = 0x4; // 0x0
	// static const ::System::Int32 FBDHDOJFGHD = 0xF; // 0x0
	// static const ::System::Single MGFIOIEDKBK; // 0x0
	// static const ::System::Single GBBHFEBMCAK; // 0x0
	// static const ::System::Single NFKDCAIGEAM; // 0x0
	// static const ::System::Single EJIIPBIFNID; // 0x0
	// static const ::System::Single IDMLJHPMPGM; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKMHFPHLHC__CTOR_OFFSET))(this);
	}

	static ::System::Single PPLFKGAGFJO(::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP, ::System::Single IIJILLBLPPG)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OIKMHFPHLHC_PPLFKGAGFJO_OFFSET))(JIKNLBAOJIL, JMOGHKHDPCP, IIJILLBLPPG);
	}
};
