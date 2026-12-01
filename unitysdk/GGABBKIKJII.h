#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMOPJOJNKE.h"

namespace System { class String; }

#define GGABBKIKJII_AMDGJOFEHJA_OFFSET UNITYSDK_OFFSET(0x17C88010)
#define GGABBKIKJII_CELJLFJMNIG_OFFSET UNITYSDK_OFFSET(0x17C88320)
#define GGABBKIKJII_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x17C88220)
#define GGABBKIKJII_HAOLMCMDHEK_OFFSET UNITYSDK_OFFSET(0x17C881C0)
#define GGABBKIKJII_HEGAIGAMPMD_OFFSET UNITYSDK_OFFSET(0x17C883B0)
#define GGABBKIKJII_OEGAENJNCHA_OFFSET UNITYSDK_OFFSET(0x17C883A0)
#define GGABBKIKJII_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x17C88000)
#define GGABBKIKJII__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C88180)
#define GGABBKIKJII__CTOR_OFFSET UNITYSDK_OFFSET(0x17C88120)

inline static constexpr unsigned int GGABBKIKJII_TypeDefinitionIndex = 62659;

class GGABBKIKJII : public ::DBMOPJOJNKE
{
public:
	static ::System::String** StaticGet_MIBBICCIDAO()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GGABBKIKJII_TypeDefinitionIndex)->GetStaticField(0x558C0);
	}
	::System::Boolean PDFIIOAPNIJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGABBKIKJII__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGABBKIKJII__CCTOR_OFFSET))();
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGABBKIKJII_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Boolean AMDGJOFEHJA(::System::String*& GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + GGABBKIKJII_AMDGJOFEHJA_OFFSET))(this, GJAIDBBKNBF);
	}

	static ::System::String* HAOLMCMDHEK()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + GGABBKIKJII_HAOLMCMDHEK_OFFSET))();
	}

	::System::Void EKMDANIKGHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGABBKIKJII_EKMDANIKGHI_OFFSET))(this);
	}

	static ::System::Void OEGAENJNCHA(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + GGABBKIKJII_OEGAENJNCHA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void CELJLFJMNIG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGABBKIKJII_CELJLFJMNIG_OFFSET))();
	}

	::System::Void HEGAIGAMPMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGABBKIKJII_HEGAIGAMPMD_OFFSET))(this);
	}
};
