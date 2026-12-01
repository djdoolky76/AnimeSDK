#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDKPBEHMCLP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MJIDLBJOOLN_APAGIKHHMKM_OFFSET UNITYSDK_OFFSET(0x1EB2DDF0)
#define MJIDLBJOOLN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EB2E040)
#define MJIDLBJOOLN_GABILAAAPJC_OFFSET UNITYSDK_OFFSET(0x1EB2DCB0)
#define MJIDLBJOOLN_GKHDELFJPGI_OFFSET UNITYSDK_OFFSET(0x1EB2DB90)
#define MJIDLBJOOLN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EB2DB80)
#define MJIDLBJOOLN_KDAOHFDABGJ_OFFSET UNITYSDK_OFFSET(0x1EB2DF00)
#define MJIDLBJOOLN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EB2DCA0)
#define MJIDLBJOOLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2DB70)

inline static constexpr unsigned int MJIDLBJOOLN_TypeDefinitionIndex = 9419;

class MJIDLBJOOLN : public ::System::Object
{
public:
	::System::String* JKHEBODEDBN; // 0x10
	::System::String* JOLAIHMALJG; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::JDKPBEHMCLP PCKGGOHFLAO; // 0x28
	::System::Int32 LGEEANCKOHO; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 JCEPLICCADB; // 0x40
	::System::Int32 BGOGOLPFOHP; // 0x44

	::System::Void _ctor(::JDKPBEHMCLP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JDKPBEHMCLP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MJIDLBJOOLN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MJIDLBJOOLN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GKHDELFJPGI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIDLBJOOLN_GKHDELFJPGI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIDLBJOOLN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GABILAAAPJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIDLBJOOLN_GABILAAAPJC_OFFSET))(this);
	}

	::System::String* APAGIKHHMKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIDLBJOOLN_APAGIKHHMKM_OFFSET))(this);
	}

	::System::Int32 KDAOHFDABGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIDLBJOOLN_KDAOHFDABGJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIDLBJOOLN_DJOBENINBLG_OFFSET))(this);
	}
};
