#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDNEIOHJGCD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DIBPEMHPDMJ_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x16B32590)
#define DIBPEMHPDMJ_BBIGJMGAJCI_OFFSET UNITYSDK_OFFSET(0x16B32360)
#define DIBPEMHPDMJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B324A0)
#define DIBPEMHPDMJ_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x16B31F90)
#define DIBPEMHPDMJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B320D0)
#define DIBPEMHPDMJ_KNDABEFIEPA_OFFSET UNITYSDK_OFFSET(0x16B32220)
#define DIBPEMHPDMJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B326D0)
#define DIBPEMHPDMJ_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x16B320E0)
#define DIBPEMHPDMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B31F80)

inline static constexpr unsigned int DIBPEMHPDMJ_TypeDefinitionIndex = 11093;

class DIBPEMHPDMJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::DDNEIOHJGCD PCKGGOHFLAO; // 0x18
	::System::Int32 NCGJELLBIPC; // 0x28
	::System::Int32 ECEBOOMAFPB; // 0x2C
	::System::Int32 FOBAFNIILAA; // 0x30
	::System::Int32 AEEHIJOGEJP; // 0x34
	::System::Int32 NFIFLGGCEGM; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::DDNEIOHJGCD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DDNEIOHJGCD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DIBPEMHPDMJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBPEMHPDMJ_DPGAEDAHBOA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DIBPEMHPDMJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBPEMHPDMJ_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Int32 KNDABEFIEPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBPEMHPDMJ_KNDABEFIEPA_OFFSET))(this);
	}

	::System::Int32 BBIGJMGAJCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBPEMHPDMJ_BBIGJMGAJCI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBPEMHPDMJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBPEMHPDMJ_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBPEMHPDMJ_LHFANFEPJHL_OFFSET))(this);
	}
};
