#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEOGCCMCEPI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IPHBMLNLLIM_BNEJBPEPAPG_OFFSET UNITYSDK_OFFSET(0x18D49B50)
#define IPHBMLNLLIM_DDDBLDBLMPJ_OFFSET UNITYSDK_OFFSET(0x18D498F0)
#define IPHBMLNLLIM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D49800)
#define IPHBMLNLLIM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D497F0)
#define IPHBMLNLLIM_KAMPENAALCK_OFFSET UNITYSDK_OFFSET(0x18D496B0)
#define IPHBMLNLLIM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D49B40)
#define IPHBMLNLLIM_ODILIACICNB_OFFSET UNITYSDK_OFFSET(0x18D49A30)
#define IPHBMLNLLIM__CTOR_OFFSET UNITYSDK_OFFSET(0x18D496A0)

inline static constexpr unsigned int IPHBMLNLLIM_TypeDefinitionIndex = 12813;

class IPHBMLNLLIM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* JEKMLDIPIMD; // 0x18
	::System::String* ODPLGPLJADJ; // 0x20
	::NEOGCCMCEPI PCKGGOHFLAO; // 0x28
	::System::Int32 AJPBMCMPLKE; // 0x38
	::System::Int32 ONAPLIFDKCF; // 0x3C
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42

	::System::Void _ctor(::NEOGCCMCEPI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NEOGCCMCEPI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IPHBMLNLLIM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KAMPENAALCK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHBMLNLLIM_KAMPENAALCK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IPHBMLNLLIM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHBMLNLLIM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DDDBLDBLMPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHBMLNLLIM_DDDBLDBLMPJ_OFFSET))(this);
	}

	::System::String* ODILIACICNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHBMLNLLIM_ODILIACICNB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHBMLNLLIM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* BNEJBPEPAPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHBMLNLLIM_BNEJBPEPAPG_OFFSET))(this);
	}
};
