#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNHOJMFMIDH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BOJCOPNKHFB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AD9390)
#define BOJCOPNKHFB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AD95D0)
#define BOJCOPNKHFB_HGDBBDDEALM_OFFSET UNITYSDK_OFFSET(0x17AD95E0)
#define BOJCOPNKHFB_IIGCPJHMKLB_OFFSET UNITYSDK_OFFSET(0x17AD9480)
#define BOJCOPNKHFB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AD95C0)
#define BOJCOPNKHFB__CTOR_OFFSET UNITYSDK_OFFSET(0x17AD9380)

inline static constexpr unsigned int BOJCOPNKHFB_TypeDefinitionIndex = 16136;

class BOJCOPNKHFB : public ::System::Object
{
public:
	::KNHOJMFMIDH PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MLNGEANLCAP; // 0x28
	::System::Int32 BBFODLLCDJB; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::KNHOJMFMIDH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KNHOJMFMIDH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BOJCOPNKHFB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJCOPNKHFB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 IIGCPJHMKLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJCOPNKHFB_IIGCPJHMKLB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJCOPNKHFB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BOJCOPNKHFB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HGDBBDDEALM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJCOPNKHFB_HGDBBDDEALM_OFFSET))(this);
	}
};
