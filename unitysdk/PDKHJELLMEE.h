#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGIGINPJPDE;
namespace System { class String; }

#define PDKHJELLMEE_APHBBFGKJFE_OFFSET UNITYSDK_OFFSET(0x1538D2B0)
#define PDKHJELLMEE_DIMPGFEJFIF_OFFSET UNITYSDK_OFFSET(0x1538D3C0)
#define PDKHJELLMEE_DLDKONHOHCC_OFFSET UNITYSDK_OFFSET(0x1538D360)
#define PDKHJELLMEE_FEEKAKMNEAH_OFFSET UNITYSDK_OFFSET(0x1538D420)
#define PDKHJELLMEE_FENMMBOBLFG_OFFSET UNITYSDK_OFFSET(0x1538D300)
#define PDKHJELLMEE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1538D270)
#define PDKHJELLMEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1538D480)

inline static constexpr unsigned int PDKHJELLMEE_TypeDefinitionIndex = 54725;

class PDKHJELLMEE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKHJELLMEE__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKHJELLMEE_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void APHBBFGKJFE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + PDKHJELLMEE_APHBBFGKJFE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void FENMMBOBLFG(::System::String* BCEPDKEODDN, ::System::String* FOMPABNKDOD, ::System::String* EDAFLDHCNMO, ::System::Int32 OBPPEFLNCII)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + PDKHJELLMEE_FENMMBOBLFG_OFFSET))(this, BCEPDKEODDN, FOMPABNKDOD, EDAFLDHCNMO, OBPPEFLNCII);
	}

	::System::Void DLDKONHOHCC(::System::String* BCEPDKEODDN, ::System::String* FOMPABNKDOD, ::System::String* EDAFLDHCNMO, ::System::Int32 OBPPEFLNCII)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + PDKHJELLMEE_DLDKONHOHCC_OFFSET))(this, BCEPDKEODDN, FOMPABNKDOD, EDAFLDHCNMO, OBPPEFLNCII);
	}

	::System::Void DIMPGFEJFIF(::System::String* BCEPDKEODDN, ::System::String* FOMPABNKDOD, ::System::String* EDAFLDHCNMO, ::System::Int32 OBPPEFLNCII)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + PDKHJELLMEE_DIMPGFEJFIF_OFFSET))(this, BCEPDKEODDN, FOMPABNKDOD, EDAFLDHCNMO, OBPPEFLNCII);
	}

	::System::Void FEEKAKMNEAH(::System::String* BCEPDKEODDN, ::System::String* FOMPABNKDOD, ::System::String* EDAFLDHCNMO, ::System::Int32 OBPPEFLNCII)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + PDKHJELLMEE_FEEKAKMNEAH_OFFSET))(this, BCEPDKEODDN, FOMPABNKDOD, EDAFLDHCNMO, OBPPEFLNCII);
	}
};
