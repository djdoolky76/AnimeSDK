#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBEMHNPGLJO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MHHIOKBOPHI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17730200)
#define MHHIOKBOPHI_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x177300F0)
#define MHHIOKBOPHI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17730550)
#define MHHIOKBOPHI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x177302F0)
#define MHHIOKBOPHI_LLJCECGPOGK_OFFSET UNITYSDK_OFFSET(0x17730410)
#define MHHIOKBOPHI_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x17730300)
#define MHHIOKBOPHI__CTOR_OFFSET UNITYSDK_OFFSET(0x177300E0)

inline static constexpr unsigned int MHHIOKBOPHI_TypeDefinitionIndex = 11188;

class MHHIOKBOPHI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* IHBJBKACGFJ; // 0x18
	::System::String* HCGGKAJNPMP; // 0x20
	::CBEMHNPGLJO PCKGGOHFLAO; // 0x28
	::System::Int32 OMDBANJOGAH; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::CBEMHNPGLJO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CBEMHNPGLJO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MHHIOKBOPHI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHIOKBOPHI_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHIOKBOPHI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHIOKBOPHI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHIOKBOPHI_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 LLJCECGPOGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHIOKBOPHI_LLJCECGPOGK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHHIOKBOPHI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
