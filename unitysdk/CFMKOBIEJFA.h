#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMBKACCEOKL.h"
#include "unitysdk/CMJLEMEGPML.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CFMKOBIEJFA_BAKHEOJLIPL_OFFSET UNITYSDK_OFFSET(0x17AE1BB0)
#define CFMKOBIEJFA_DEJPPKKDCNO_OFFSET UNITYSDK_OFFSET(0x17AE1790)
#define CFMKOBIEJFA_GKEEEAMFPEC_OFFSET UNITYSDK_OFFSET(0x17AE1900)
#define CFMKOBIEJFA_KMJBFBJIIFG_OFFSET UNITYSDK_OFFSET(0x17AE1970)
#define CFMKOBIEJFA_LFKHACOODEJ_OFFSET UNITYSDK_OFFSET(0x17AE1730)
#define CFMKOBIEJFA_LIHEPIECNEB_OFFSET UNITYSDK_OFFSET(0x17AE1B00)
#define CFMKOBIEJFA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17AE1360)
#define CFMKOBIEJFA__CTOR_OFFSET UNITYSDK_OFFSET(0x17AE1350)

inline static constexpr unsigned int CFMKOBIEJFA_TypeDefinitionIndex = 13559;

class CFMKOBIEJFA : public ::EMBKACCEOKL
{
public:
	::System::Void _ctor(::CMJLEMEGPML PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CMJLEMEGPML, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CFMKOBIEJFA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMKOBIEJFA_TOSTRING_OFFSET))(this);
	}

	::System::String* DEJPPKKDCNO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMKOBIEJFA_DEJPPKKDCNO_OFFSET))(this);
	}

	::System::Boolean BAKHEOJLIPL(::System::String*& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + CFMKOBIEJFA_BAKHEOJLIPL_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Boolean LIHEPIECNEB(::System::String*& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + CFMKOBIEJFA_LIHEPIECNEB_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Boolean KMJBFBJIIFG(::System::String*& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + CFMKOBIEJFA_KMJBFBJIIFG_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Boolean GKEEEAMFPEC(::System::String*& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + CFMKOBIEJFA_GKEEEAMFPEC_OFFSET))(this, FCHGCOHPANN);
	}

	::System::String* LFKHACOODEJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMKOBIEJFA_LFKHACOODEJ_OFFSET))(this);
	}
};
