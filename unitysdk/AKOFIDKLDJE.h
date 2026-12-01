#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNMINKKAJM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AKOFIDKLDJE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B0D300)
#define AKOFIDKLDJE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B0D2E0)
#define AKOFIDKLDJE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B0D2F0)
#define AKOFIDKLDJE_PFAFGLJKECC_OFFSET UNITYSDK_OFFSET(0x16B0D1D0)
#define AKOFIDKLDJE__CTOR_OFFSET UNITYSDK_OFFSET(0x16B0D1C0)

inline static constexpr unsigned int AKOFIDKLDJE_TypeDefinitionIndex = 17957;

class AKOFIDKLDJE : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* GINHEACOFDM; // 0x18
	::HCNMINKKAJM PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::HCNMINKKAJM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HCNMINKKAJM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AKOFIDKLDJE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PFAFGLJKECC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKOFIDKLDJE_PFAFGLJKECC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKOFIDKLDJE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKOFIDKLDJE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKOFIDKLDJE_DJOBENINBLG_OFFSET))(this);
	}
};
