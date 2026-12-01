#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKILBOKOEHD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MDPKOFFKLJN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C3DA50)
#define MDPKOFFKLJN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C3DA40)
#define MDPKOFFKLJN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C3DA30)
#define MDPKOFFKLJN_MCAOECJHAOI_OFFSET UNITYSDK_OFFSET(0x18C3D920)
#define MDPKOFFKLJN__CTOR_OFFSET UNITYSDK_OFFSET(0x18C3D910)

inline static constexpr unsigned int MDPKOFFKLJN_TypeDefinitionIndex = 10141;

class MDPKOFFKLJN : public ::System::Object
{
public:
	::System::String* CLNNKCBCHOB; // 0x10
	::DKILBOKOEHD PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::DKILBOKOEHD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DKILBOKOEHD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MDPKOFFKLJN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MCAOECJHAOI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPKOFFKLJN_MCAOECJHAOI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPKOFFKLJN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDPKOFFKLJN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPKOFFKLJN_DJOBENINBLG_OFFSET))(this);
	}
};
