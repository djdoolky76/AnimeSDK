#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/MEOOEBHLNOL.h"
#include "unitysdk/DKBHIPOBIJC.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EBCLJGKEICM;
class HMFKLNIKKFM;
namespace MoleMole { class MonoGamepadModule; }
namespace System { class Object; }
template <typename T> class IPPLCLPPPNI_1;

#define NDLCFFMHEEM_BIMJINBACKC_OFFSET UNITYSDK_OFFSET(0x14E9D630)
#define NDLCFFMHEEM_CPCOJCHGKKC_OFFSET UNITYSDK_OFFSET(0x14E9D690)
#define NDLCFFMHEEM_ILAPEIMKCPI_OFFSET UNITYSDK_OFFSET(0x14E9D410)
#define NDLCFFMHEEM_LFFBOKOPAJL_OFFSET UNITYSDK_OFFSET(0x14E9D3C0)
#define NDLCFFMHEEM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14E9D320)
#define NDLCFFMHEEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9D370)

inline static constexpr unsigned int NDLCFFMHEEM_TypeDefinitionIndex = 86001;

class NDLCFFMHEEM : public ::DPIOKDHLOJJ
{
public:
	::IPPLCLPPPNI_1<::System::Object*>* PHHDCIKMJBO; // 0x50
	::EBCLJGKEICM* NKOOBLCBKNE; // 0x58
	::MEOOEBHLNOL FHPPFALAMDC; // 0x60
	::MoleMole::MonoGamepadModule* COAGNDNFCFN; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLCFFMHEEM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + NDLCFFMHEEM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LFFBOKOPAJL(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + NDLCFFMHEEM_LFFBOKOPAJL_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void BIMJINBACKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLCFFMHEEM_BIMJINBACKC_OFFSET))(this);
	}

	::System::Void CPCOJCHGKKC(::IPPLCLPPPNI_1<::System::Object*>* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NDLCFFMHEEM_CPCOJCHGKKC_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ILAPEIMKCPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLCFFMHEEM_ILAPEIMKCPI_OFFSET))(this);
	}
};
