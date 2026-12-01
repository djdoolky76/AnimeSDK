#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEMEAJJBMJF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OACCDAOOOOG_BBNADHIDOIF_OFFSET UNITYSDK_OFFSET(0x1D803280)
#define OACCDAOOOOG_CHKHJBLCLCP_OFFSET UNITYSDK_OFFSET(0x1D8033C0)
#define OACCDAOOOOG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D8035F0)
#define OACCDAOOOOG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D8036E0)
#define OACCDAOOOOG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D8035E0)
#define OACCDAOOOOG_MAMDCBLFNCJ_OFFSET UNITYSDK_OFFSET(0x1D8034D0)
#define OACCDAOOOOG_OHHMNDOEDPK_OFFSET UNITYSDK_OFFSET(0x1D803170)
#define OACCDAOOOOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D803160)

inline static constexpr unsigned int OACCDAOOOOG_TypeDefinitionIndex = 15235;

class OACCDAOOOOG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* MKABLHEFJJJ; // 0x18
	::System::String* ABMKIBDCHGK; // 0x20
	::JEMEAJJBMJF PCKGGOHFLAO; // 0x28
	::System::String* LIEFNGAHIKI; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 GNHADDOIMFB; // 0x44

	::System::Void _ctor(::JEMEAJJBMJF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEMEAJJBMJF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OACCDAOOOOG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* OHHMNDOEDPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OACCDAOOOOG_OHHMNDOEDPK_OFFSET))(this);
	}

	::System::Int32 BBNADHIDOIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OACCDAOOOOG_BBNADHIDOIF_OFFSET))(this);
	}

	::System::String* CHKHJBLCLCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OACCDAOOOOG_CHKHJBLCLCP_OFFSET))(this);
	}

	::System::String* MAMDCBLFNCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OACCDAOOOOG_MAMDCBLFNCJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OACCDAOOOOG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACCDAOOOOG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OACCDAOOOOG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
