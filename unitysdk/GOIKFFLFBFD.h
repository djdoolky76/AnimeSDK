#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGIGINPJPDE;
namespace System { class String; }

#define GOIKFFLFBFD_APHBBFGKJFE_OFFSET UNITYSDK_OFFSET(0x214B5850)
#define GOIKFFLFBFD_DIMPGFEJFIF_OFFSET UNITYSDK_OFFSET(0x214B5960)
#define GOIKFFLFBFD_DLDKONHOHCC_OFFSET UNITYSDK_OFFSET(0x214B5900)
#define GOIKFFLFBFD_FEEKAKMNEAH_OFFSET UNITYSDK_OFFSET(0x214B59C0)
#define GOIKFFLFBFD_FENMMBOBLFG_OFFSET UNITYSDK_OFFSET(0x214B58A0)
#define GOIKFFLFBFD_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x214B5800)
#define GOIKFFLFBFD__CTOR_OFFSET UNITYSDK_OFFSET(0x214B57F0)

inline static constexpr unsigned int GOIKFFLFBFD_TypeDefinitionIndex = 29930;

class GOIKFFLFBFD : public ::System::Object
{
public:
	::EGIGINPJPDE* MLPEIDNHAKF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIKFFLFBFD__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIKFFLFBFD_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void APHBBFGKJFE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + GOIKFFLFBFD_APHBBFGKJFE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void FENMMBOBLFG(::System::String* BCEPDKEODDN, ::System::String* FOMPABNKDOD, ::System::String* EDAFLDHCNMO, ::System::Int32 OBPPEFLNCII)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GOIKFFLFBFD_FENMMBOBLFG_OFFSET))(this, BCEPDKEODDN, FOMPABNKDOD, EDAFLDHCNMO, OBPPEFLNCII);
	}

	::System::Void DLDKONHOHCC(::System::String* BCEPDKEODDN, ::System::String* FOMPABNKDOD, ::System::String* EDAFLDHCNMO, ::System::Int32 OBPPEFLNCII)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GOIKFFLFBFD_DLDKONHOHCC_OFFSET))(this, BCEPDKEODDN, FOMPABNKDOD, EDAFLDHCNMO, OBPPEFLNCII);
	}

	::System::Void DIMPGFEJFIF(::System::String* BCEPDKEODDN, ::System::String* FOMPABNKDOD, ::System::String* EDAFLDHCNMO, ::System::Int32 OBPPEFLNCII)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GOIKFFLFBFD_DIMPGFEJFIF_OFFSET))(this, BCEPDKEODDN, FOMPABNKDOD, EDAFLDHCNMO, OBPPEFLNCII);
	}

	::System::Void FEEKAKMNEAH(::System::String* BCEPDKEODDN, ::System::String* FOMPABNKDOD, ::System::String* EDAFLDHCNMO, ::System::Int32 OBPPEFLNCII)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GOIKFFLFBFD_FEEKAKMNEAH_OFFSET))(this, BCEPDKEODDN, FOMPABNKDOD, EDAFLDHCNMO, OBPPEFLNCII);
	}
};
