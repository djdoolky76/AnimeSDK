#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBMLLJPJDJJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MGLGDNGAMPN_BIDMPEHHGOL_OFFSET UNITYSDK_OFFSET(0x17C59F40)
#define MGLGDNGAMPN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C5A700)
#define MGLGDNGAMPN_EICNIBFJENB_OFFSET UNITYSDK_OFFSET(0x17C5A1D0)
#define MGLGDNGAMPN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17C5A090)
#define MGLGDNGAMPN_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x17C5A310)
#define MGLGDNGAMPN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C5A080)
#define MGLGDNGAMPN_IJAJDDHNNAK_OFFSET UNITYSDK_OFFSET(0x17C5A5F0)
#define MGLGDNGAMPN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C5A5E0)
#define MGLGDNGAMPN__CTOR_OFFSET UNITYSDK_OFFSET(0x17C59F30)

inline static constexpr unsigned int MGLGDNGAMPN_TypeDefinitionIndex = 11635;

class MGLGDNGAMPN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* JLBLDLBJBMH; // 0x18
	::JBMLLJPJDJJ PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* NPNPIDLIFDD; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 NHLFDPEGNMG; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Int32 BBGHACMNBOK; // 0x44

	::System::Void _ctor(::JBMLLJPJDJJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JBMLLJPJDJJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MGLGDNGAMPN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BIDMPEHHGOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLGDNGAMPN_BIDMPEHHGOL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MGLGDNGAMPN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLGDNGAMPN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 EICNIBFJENB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLGDNGAMPN_EICNIBFJENB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GKPAGNBGFOP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLGDNGAMPN_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLGDNGAMPN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* IJAJDDHNNAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLGDNGAMPN_IJAJDDHNNAK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLGDNGAMPN_DJOBENINBLG_OFFSET))(this);
	}
};
