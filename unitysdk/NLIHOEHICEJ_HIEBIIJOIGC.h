#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define NLIHOEHICEJ_HIEBIIJOIGC_BIICOIAKJOP_OFFSET UNITYSDK_OFFSET(0xE54A190)
#define NLIHOEHICEJ_HIEBIIJOIGC_BOCHEAJJIFL_OFFSET UNITYSDK_OFFSET(0xE54A1E0)
#define NLIHOEHICEJ_HIEBIIJOIGC__CTOR_OFFSET UNITYSDK_OFFSET(0xE54A180)

inline static constexpr unsigned int NLIHOEHICEJ_HIEBIIJOIGC_TypeDefinitionIndex = 39364;

class NLIHOEHICEJ_HIEBIIJOIGC : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_HIEBIIJOIGC__CTOR_OFFSET))(this);
	}

	::System::Void BIICOIAKJOP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_HIEBIIJOIGC_BIICOIAKJOP_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void BOCHEAJJIFL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_HIEBIIJOIGC_BOCHEAJJIFL_OFFSET))(this, CEJDBPLDPBK);
	}
};
