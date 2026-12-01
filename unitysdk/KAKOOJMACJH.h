#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAAHCDFPDNJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KAKOOJMACJH_BMPLFONAJLI_OFFSET UNITYSDK_OFFSET(0x17C3A690)
#define KAKOOJMACJH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C3A8B0)
#define KAKOOJMACJH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C3A9B0)
#define KAKOOJMACJH_JHCPKPPDLEP_OFFSET UNITYSDK_OFFSET(0x17C3A9C0)
#define KAKOOJMACJH_JJAKKDMKLKN_OFFSET UNITYSDK_OFFSET(0x17C3A7A0)
#define KAKOOJMACJH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C3A9A0)
#define KAKOOJMACJH_MKGODEOKJCF_OFFSET UNITYSDK_OFFSET(0x17C3AAD0)
#define KAKOOJMACJH__CTOR_OFFSET UNITYSDK_OFFSET(0x17C3A680)

inline static constexpr unsigned int KAKOOJMACJH_TypeDefinitionIndex = 15261;

class KAKOOJMACJH : public ::System::Object
{
public:
	::System::String* KNKPHBBFKCN; // 0x10
	::BAAHCDFPDNJ PCKGGOHFLAO; // 0x18
	::System::String* PCMIGHELIEC; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* HNMNEBBFLJN; // 0x38
	::System::String* MEBIAIOICLM; // 0x40
	::System::Byte FAENICJPIJI; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A

	::System::Void _ctor(::BAAHCDFPDNJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BAAHCDFPDNJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KAKOOJMACJH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* BMPLFONAJLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKOOJMACJH_BMPLFONAJLI_OFFSET))(this);
	}

	::System::String* JJAKKDMKLKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKOOJMACJH_JJAKKDMKLKN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKOOJMACJH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKOOJMACJH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KAKOOJMACJH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* JHCPKPPDLEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKOOJMACJH_JHCPKPPDLEP_OFFSET))(this);
	}

	::System::String* MKGODEOKJCF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKOOJMACJH_MKGODEOKJCF_OFFSET))(this);
	}
};
