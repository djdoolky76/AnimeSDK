#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPLINPKEPNM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GGIIJBFADPE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1589C310)
#define GGIIJBFADPE_GEFGBKMEKLJ_OFFSET UNITYSDK_OFFSET(0x1589C550)
#define GGIIJBFADPE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1589C540)
#define GGIIJBFADPE_JIIJODOMJEP_OFFSET UNITYSDK_OFFSET(0x1589C7B0)
#define GGIIJBFADPE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1589C7A0)
#define GGIIJBFADPE_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1589C400)
#define GGIIJBFADPE_OEDDDLIEFBI_OFFSET UNITYSDK_OFFSET(0x1589C690)
#define GGIIJBFADPE_PLJALMGNFHN_OFFSET UNITYSDK_OFFSET(0x1589C200)
#define GGIIJBFADPE_POKDGGNKLBF_OFFSET UNITYSDK_OFFSET(0x1589C0F0)
#define GGIIJBFADPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1589C0E0)

inline static constexpr unsigned int GGIIJBFADPE_TypeDefinitionIndex = 10799;

class GGIIJBFADPE : public ::System::Object
{
public:
	::System::String* AAJIFNCPKDM; // 0x10
	::NPLINPKEPNM PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* JHGACLJLMCM; // 0x30
	::System::String* PKKIJMJAGGA; // 0x38
	::System::String* BGKAODFFMMI; // 0x40
	::System::Int32 HGCAEHBAKJJ; // 0x48
	::System::Byte FAENICJPIJI; // 0x4C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4D
	::System::Byte IBBLKMJBGBE; // 0x4E
	::System::Byte _padding0[0x1];
	::System::Int32 NJIOIGALGHN; // 0x50

	::System::Void _ctor(::NPLINPKEPNM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NPLINPKEPNM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GGIIJBFADPE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* POKDGGNKLBF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIIJBFADPE_POKDGGNKLBF_OFFSET))(this);
	}

	::System::String* PLJALMGNFHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIIJBFADPE_PLJALMGNFHN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIIJBFADPE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIIJBFADPE_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GGIIJBFADPE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GEFGBKMEKLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIIJBFADPE_GEFGBKMEKLJ_OFFSET))(this);
	}

	::System::String* OEDDDLIEFBI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIIJBFADPE_OEDDDLIEFBI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIIJBFADPE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* JIIJODOMJEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIIJBFADPE_JIIJODOMJEP_OFFSET))(this);
	}
};
