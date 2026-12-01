#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKIKFGMLIMB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LBPBMHOAJEA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D8EDD70)
#define LBPBMHOAJEA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D8EDE60)
#define LBPBMHOAJEA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D8EDC50)
#define LBPBMHOAJEA_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x1D8EDC60)
#define LBPBMHOAJEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EDC40)

inline static constexpr unsigned int LBPBMHOAJEA_TypeDefinitionIndex = 16069;

class LBPBMHOAJEA : public ::System::Object
{
public:
	::System::String* FHHGFJKPKLB; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::IKIKFGMLIMB PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::IKIKFGMLIMB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IKIKFGMLIMB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LBPBMHOAJEA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPBMHOAJEA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPBMHOAJEA_PHGFOEFOAEE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPBMHOAJEA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LBPBMHOAJEA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
