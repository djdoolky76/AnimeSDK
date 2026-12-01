#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDGNDHLCMEE;
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LGILEEPLALE_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x15F06540)
#define LGILEEPLALE_DPCDLGHMGHO_OFFSET UNITYSDK_OFFSET(0x15F07110)
#define LGILEEPLALE_EFDHHBKFONE_OFFSET UNITYSDK_OFFSET(0x15F06BD0)
#define LGILEEPLALE_EHKIJLKMBGH_OFFSET UNITYSDK_OFFSET(0x15F06ED0)
#define LGILEEPLALE_IOBBIIAFKDG_OFFSET UNITYSDK_OFFSET(0x15F06630)
#define LGILEEPLALE_JOCEPFPNKNP_OFFSET UNITYSDK_OFFSET(0x15F06680)
#define LGILEEPLALE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15F06950)
#define LGILEEPLALE_LFLFPOBNBCM_OFFSET UNITYSDK_OFFSET(0x15F06990)
#define LGILEEPLALE_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x15F065A0)
#define LGILEEPLALE_MEOGCBFDEJF_OFFSET UNITYSDK_OFFSET(0x15F066D0)
#define LGILEEPLALE_OMAOOICAONE_OFFSET UNITYSDK_OFFSET(0x15F06E10)
#define LGILEEPLALE_PAAEOBIPLME_OFFSET UNITYSDK_OFFSET(0x15F06430)
#define LGILEEPLALE__CTOR_OFFSET UNITYSDK_OFFSET(0x15F06420)

inline static constexpr unsigned int LGILEEPLALE_TypeDefinitionIndex = 73882;

class LGILEEPLALE : public ::System::Object
{
public:
	::KDGNDHLCMEE* HBJLOELCJFI; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* DMNHMMMDJLF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* JHFNBCFAFMD; // 0x20
	::System::Int32 KFMNHEKHLMG; // 0x28
	::System::Int32 ANLAGHKEKCE; // 0x2C
	::System::Single PBIDACALNDC; // 0x30
	::System::Int32 CKGHHJKKPGE; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGILEEPLALE__CTOR_OFFSET))(this);
	}

	::System::Boolean PAAEOBIPLME(::System::String* DFOHIPIDIKL, ::System::UInt32& GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + LGILEEPLALE_PAAEOBIPLME_OFFSET))(this, DFOHIPIDIKL, GLOKBHBFPLB);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGILEEPLALE_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGILEEPLALE_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void JOCEPFPNKNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGILEEPLALE_JOCEPFPNKNP_OFFSET))(this);
	}

	::System::Void MEOGCBFDEJF(::System::String* DFOHIPIDIKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LGILEEPLALE_MEOGCBFDEJF_OFFSET))(this, DFOHIPIDIKL);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGILEEPLALE_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void LFLFPOBNBCM(::System::String* DFOHIPIDIKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LGILEEPLALE_LFLFPOBNBCM_OFFSET))(this, DFOHIPIDIKL);
	}

	::System::Void EFDHHBKFONE(::System::String* DFOHIPIDIKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LGILEEPLALE_EFDHHBKFONE_OFFSET))(this, DFOHIPIDIKL);
	}

	::System::Void OMAOOICAONE(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LGILEEPLALE_OMAOOICAONE_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void EHKIJLKMBGH(::System::String* DFOHIPIDIKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LGILEEPLALE_EHKIJLKMBGH_OFFSET))(this, DFOHIPIDIKL);
	}

	::System::Void IOBBIIAFKDG(::KDGNDHLCMEE* NDCNIAFCMCL)
	{
		return ((::System::Void(*)(::PVOID, ::KDGNDHLCMEE*))((::PBYTE)hIl2Cpp + LGILEEPLALE_IOBBIIAFKDG_OFFSET))(this, NDCNIAFCMCL);
	}

	::System::Void DPCDLGHMGHO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LGILEEPLALE_DPCDLGHMGHO_OFFSET))(this, JKPKOLGAMFD);
	}
};
