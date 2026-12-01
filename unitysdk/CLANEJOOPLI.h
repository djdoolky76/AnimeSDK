#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCNEIMBELKH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLANEJOOPLI_APOBMJOLPBF_OFFSET UNITYSDK_OFFSET(0x18384600)
#define CLANEJOOPLI_CPMDIIFHKOD_OFFSET UNITYSDK_OFFSET(0x183843B0)
#define CLANEJOOPLI_DCMFACBGFPJ_OFFSET UNITYSDK_OFFSET(0x18384800)
#define CLANEJOOPLI_FALONCAJBPK_OFFSET UNITYSDK_OFFSET(0x183843D0)
#define CLANEJOOPLI_GBAMPKBGNHJ_OFFSET UNITYSDK_OFFSET(0x18384250)
#define CLANEJOOPLI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18384320)
#define CLANEJOOPLI__CTOR_OFFSET UNITYSDK_OFFSET(0x183841B0)

inline static constexpr unsigned int CLANEJOOPLI_TypeDefinitionIndex = 60263;

class CLANEJOOPLI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::HCNEIMBELKH*>* PPJLBMLODNE; // 0x10
	::System::Int32 FANHBFGEFAF; // 0x18
	::System::Int32 FNBGBGOGPOO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLANEJOOPLI__CTOR_OFFSET))(this);
	}

	::System::Void GBAMPKBGNHJ(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLANEJOOPLI_GBAMPKBGNHJ_OFFSET))(this, GFFMHPMPOKP);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLANEJOOPLI_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Int32 CPMDIIFHKOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLANEJOOPLI_CPMDIIFHKOD_OFFSET))(this);
	}

	::System::Int32 FALONCAJBPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLANEJOOPLI_FALONCAJBPK_OFFSET))(this);
	}

	::System::Boolean APOBMJOLPBF(::HCNEIMBELKH* DBEFOODLDBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HCNEIMBELKH*))((::PBYTE)hIl2Cpp + CLANEJOOPLI_APOBMJOLPBF_OFFSET))(this, DBEFOODLDBO);
	}

	::System::Void DCMFACBGFPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLANEJOOPLI_DCMFACBGFPJ_OFFSET))(this);
	}
};
