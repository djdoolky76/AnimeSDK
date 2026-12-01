#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }

#define CIBGHECBBMA_BABEBFJKKFP_OFFSET UNITYSDK_OFFSET(0x1837D840)
#define CIBGHECBBMA_DEOHLGJMKMO_OFFSET UNITYSDK_OFFSET(0x1837D850)
#define CIBGHECBBMA_EMDPFFBANFN_OFFSET UNITYSDK_OFFSET(0x1837D670)
#define CIBGHECBBMA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1837D860)
#define CIBGHECBBMA_PDOJJNMFEHJ_1_OFFSET UNITYSDK_OFFSET(0x1837D6D0)
#define CIBGHECBBMA_PDOJJNMFEHJ_2_OFFSET UNITYSDK_OFFSET(0x1837D730)
#define CIBGHECBBMA_PDOJJNMFEHJ_OFFSET UNITYSDK_OFFSET(0x1837D600)
#define CIBGHECBBMA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1837D5B0)
#define CIBGHECBBMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1837D560)

inline static constexpr unsigned int CIBGHECBBMA_TypeDefinitionIndex = 52614;

class CIBGHECBBMA : public ::System::Object
{
public:
	::System::Random* EOGEMOBKLOH; // 0x10
	::System::Int32 _BILMKFDOEHO_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int32 JOEMPAKFFNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIBGHECBBMA__CTOR_OFFSET))(this, JOEMPAKFFNM);
	}

	::System::Void _ctor_1(::System::UInt32 JOEMPAKFFNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CIBGHECBBMA__CTOR_1_OFFSET))(this, JOEMPAKFFNM);
	}

	::System::Int32 PDOJJNMFEHJ(::System::Int32 MLDKJGPIENO, ::System::Int32 NEHCFJOIMHL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CIBGHECBBMA_PDOJJNMFEHJ_OFFSET))(this, MLDKJGPIENO, NEHCFJOIMHL);
	}

	::System::Double EMDPFFBANFN()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + CIBGHECBBMA_EMDPFFBANFN_OFFSET))(this);
	}

	::System::Int32 PDOJJNMFEHJ_1(::System::Int32 NEHCFJOIMHL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIBGHECBBMA_PDOJJNMFEHJ_1_OFFSET))(this, NEHCFJOIMHL);
	}

	::System::Single PDOJJNMFEHJ_2(::System::Single MLDKJGPIENO, ::System::Single NEHCFJOIMHL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CIBGHECBBMA_PDOJJNMFEHJ_2_OFFSET))(this, MLDKJGPIENO, NEHCFJOIMHL);
	}

	::System::Void BABEBFJKKFP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIBGHECBBMA_BABEBFJKKFP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DEOHLGJMKMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIBGHECBBMA_DEOHLGJMKMO_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIBGHECBBMA_OCBKAGJIFII_OFFSET))(this);
	}
};
