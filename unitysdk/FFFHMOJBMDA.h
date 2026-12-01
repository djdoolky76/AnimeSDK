#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMHIFNCGCPN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FFFHMOJBMDA_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x17B10240)
#define FFFHMOJBMDA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17B10150)
#define FFFHMOJBMDA_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x17B10010)
#define FFFHMOJBMDA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17B0FFF0)
#define FFFHMOJBMDA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17B10000)
#define FFFHMOJBMDA__CTOR_OFFSET UNITYSDK_OFFSET(0x17B0FFE0)

inline static constexpr unsigned int FFFHMOJBMDA_TypeDefinitionIndex = 9898;

class FFFHMOJBMDA : public ::System::Object
{
public:
	::JMHIFNCGCPN PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 NFIFLGGCEGM; // 0x28
	::System::Int32 NCGJELLBIPC; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::JMHIFNCGCPN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JMHIFNCGCPN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FFFHMOJBMDA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFFHMOJBMDA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFHMOJBMDA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFHMOJBMDA_DPGAEDAHBOA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFHMOJBMDA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFHMOJBMDA_AFFDDFIPBMK_OFFSET))(this);
	}
};
