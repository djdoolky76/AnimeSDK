#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKHOFJGFFGI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JNODIMDIAMD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14567B30)
#define JNODIMDIAMD_GGCAMAJOGGN_OFFSET UNITYSDK_OFFSET(0x14567C30)
#define JNODIMDIAMD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14567A10)
#define JNODIMDIAMD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14567C20)
#define JNODIMDIAMD_MJCALABJIGK_OFFSET UNITYSDK_OFFSET(0x14567A20)
#define JNODIMDIAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x14567A00)

inline static constexpr unsigned int JNODIMDIAMD_TypeDefinitionIndex = 15032;

class JNODIMDIAMD : public ::System::Object
{
public:
	::System::String* BLLGPAHFGMA; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::KKHOFJGFFGI PCKGGOHFLAO; // 0x20
	::System::String* LJNIOEBEHKN; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::KKHOFJGFFGI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KKHOFJGFFGI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JNODIMDIAMD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JNODIMDIAMD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MJCALABJIGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNODIMDIAMD_MJCALABJIGK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNODIMDIAMD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNODIMDIAMD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* GGCAMAJOGGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNODIMDIAMD_GGCAMAJOGGN_OFFSET))(this);
	}
};
