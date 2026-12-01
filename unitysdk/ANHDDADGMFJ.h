#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGFNPFNFDEH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ANHDDADGMFJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19012450)
#define ANHDDADGMFJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x19012560)
#define ANHDDADGMFJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19012540)
#define ANHDDADGMFJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19012550)
#define ANHDDADGMFJ_MCGCBKFCMFH_OFFSET UNITYSDK_OFFSET(0x190126A0)
#define ANHDDADGMFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19012440)

inline static constexpr unsigned int ANHDDADGMFJ_TypeDefinitionIndex = 14619;

class ANHDDADGMFJ : public ::System::Object
{
public:
	::GGFNPFNFDEH PCKGGOHFLAO; // 0x10
	::System::String* NAAIAAHLPAF; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::GGFNPFNFDEH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GGFNPFNFDEH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ANHDDADGMFJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHDDADGMFJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANHDDADGMFJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHDDADGMFJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHDDADGMFJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* MCGCBKFCMFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHDDADGMFJ_MCGCBKFCMFH_OFFSET))(this);
	}
};
