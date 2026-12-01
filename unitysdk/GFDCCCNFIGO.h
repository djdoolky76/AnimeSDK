#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNOOMMCNMIJ.h"
#include "unitysdk/GPPFIDGEEIJ.h"

class FEFNEDMDEKD;
namespace System { class String; }

#define GFDCCCNFIGO_FAHPOPGEIJF_OFFSET UNITYSDK_OFFSET(0x168348A0)
#define GFDCCCNFIGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16834930)
#define GFDCCCNFIGO_LBBIIDAFMLM_OFFSET UNITYSDK_OFFSET(0x16834450)
#define GFDCCCNFIGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168342B0)
#define GFDCCCNFIGO_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x16834810)
#define GFDCCCNFIGO_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x16834740)
#define GFDCCCNFIGO__CTOR_OFFSET UNITYSDK_OFFSET(0x16834800)

inline static constexpr unsigned int GFDCCCNFIGO_TypeDefinitionIndex = 69805;

class GFDCCCNFIGO : public ::GPPFIDGEEIJ
{
public:
	::System::String* HGHBOBDCJBA; // 0x60
	::GNOOMMCNMIJ AMILOKFNENO; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDCCCNFIGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDCCCNFIGO_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LBBIIDAFMLM(::FEFNEDMDEKD* LBAFKCEPDEL)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + GFDCCCNFIGO_LBBIIDAFMLM_OFFSET))(this, LBAFKCEPDEL);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDCCCNFIGO_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDCCCNFIGO_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void FAHPOPGEIJF(::FEFNEDMDEKD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + GFDCCCNFIGO_FAHPOPGEIJF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDCCCNFIGO_HLFIANNEPJE_OFFSET))(this);
	}
};
