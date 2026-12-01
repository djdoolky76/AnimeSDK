#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COOFDOGHGPL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FOMHGFCNKLF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16932E60)
#define FOMHGFCNKLF_DMPADLJHAAF_OFFSET UNITYSDK_OFFSET(0x16932D40)
#define FOMHGFCNKLF_FLGMDAEPAAE_OFFSET UNITYSDK_OFFSET(0x16932C30)
#define FOMHGFCNKLF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16932E50)
#define FOMHGFCNKLF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16932B10)
#define FOMHGFCNKLF_MIMGGBNOLMA_OFFSET UNITYSDK_OFFSET(0x16932B20)
#define FOMHGFCNKLF__CTOR_OFFSET UNITYSDK_OFFSET(0x16932B00)

inline static constexpr unsigned int FOMHGFCNKLF_TypeDefinitionIndex = 17127;

class FOMHGFCNKLF : public ::System::Object
{
public:
	::System::String* MMEIAOHGDCE; // 0x10
	::System::String* MEEFHALEOJP; // 0x18
	::System::String* HFPKCMCNIMN; // 0x20
	::COOFDOGHGPL PCKGGOHFLAO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::COOFDOGHGPL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::COOFDOGHGPL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FOMHGFCNKLF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMHGFCNKLF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* MIMGGBNOLMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMHGFCNKLF_MIMGGBNOLMA_OFFSET))(this);
	}

	::System::String* FLGMDAEPAAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMHGFCNKLF_FLGMDAEPAAE_OFFSET))(this);
	}

	::System::String* DMPADLJHAAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMHGFCNKLF_DMPADLJHAAF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOMHGFCNKLF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMHGFCNKLF_DJOBENINBLG_OFFSET))(this);
	}
};
