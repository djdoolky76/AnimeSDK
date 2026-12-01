#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHCLBMKEPOK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GKGELBLKJLP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188EB170)
#define GKGELBLKJLP_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x188EB060)
#define GKGELBLKJLP_GJILGJHGFGH_OFFSET UNITYSDK_OFFSET(0x188EB3C0)
#define GKGELBLKJLP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188EB3A0)
#define GKGELBLKJLP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188EB3B0)
#define GKGELBLKJLP_PANDOOPGINM_OFFSET UNITYSDK_OFFSET(0x188EB260)
#define GKGELBLKJLP__CTOR_OFFSET UNITYSDK_OFFSET(0x188EB050)

inline static constexpr unsigned int GKGELBLKJLP_TypeDefinitionIndex = 12078;

class GKGELBLKJLP : public ::System::Object
{
public:
	::IHCLBMKEPOK PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* MCOEKOPCLHN; // 0x28
	::System::Int32 DNDOLOEKBCC; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 MKLHKAMJPJM; // 0x38

	::System::Void _ctor(::IHCLBMKEPOK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IHCLBMKEPOK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GKGELBLKJLP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGELBLKJLP_FBOFDPNOBDI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGELBLKJLP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PANDOOPGINM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGELBLKJLP_PANDOOPGINM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GKGELBLKJLP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGELBLKJLP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GJILGJHGFGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGELBLKJLP_GJILGJHGFGH_OFFSET))(this);
	}
};
