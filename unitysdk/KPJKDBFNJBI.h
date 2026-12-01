#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BJCGOJEPAAE.h"
#include "unitysdk/KBMLBHNDCCJ.h"

class BHOCNAANAMG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPJKDBFNJBI_DELFEANHLIG_OFFSET UNITYSDK_OFFSET(0x15871FD0)
#define KPJKDBFNJBI_DLKGPJGCMFO_OFFSET UNITYSDK_OFFSET(0x15871A00)
#define KPJKDBFNJBI_EIAKNGHGCGC_OFFSET UNITYSDK_OFFSET(0x15871D50)
#define KPJKDBFNJBI_EIJEBLLKMIM_OFFSET UNITYSDK_OFFSET(0x15871440)
#define KPJKDBFNJBI_FOFLHKFBGDL_OFFSET UNITYSDK_OFFSET(0x15871780)
#define KPJKDBFNJBI_MMGNIEIPCPG_OFFSET UNITYSDK_OFFSET(0x15872270)

inline static constexpr unsigned int KPJKDBFNJBI_TypeDefinitionIndex = 63174;

class KPJKDBFNJBI : public ::System::Object
{
public:
	// static const ::System::Int32 HFIJKMFODFK = 0x0; // 0x0
	// static const ::System::Int32 NPHAPFFPKJN = 0x1; // 0x0
	// static const ::System::Int32 PNDHFEBPOOD = 0x2; // 0x0
	// static const ::System::Int32 KIBLOKHPHGL = 0x3; // 0x0

	static ::System::Void EIJEBLLKMIM(::System::Int32 KEOKIAKEIIP, ::KBMLBHNDCCJ& JCCOJIBECPD)
	{
		return ((::System::Void(*)(::System::Int32, ::KBMLBHNDCCJ&))((::PBYTE)hIl2Cpp + KPJKDBFNJBI_EIJEBLLKMIM_OFFSET))(KEOKIAKEIIP, JCCOJIBECPD);
	}

	static ::System::Boolean FOFLHKFBGDL(::System::Int32 GLPHAIPAFPG)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + KPJKDBFNJBI_FOFLHKFBGDL_OFFSET))(GLPHAIPAFPG);
	}

	static ::System::Boolean EIAKNGHGCGC(::System::Int32 GLPHAIPAFPG, ::BJCGOJEPAAE& BGJOLCHCOPC)
	{
		return ((::System::Boolean(*)(::System::Int32, ::BJCGOJEPAAE&))((::PBYTE)hIl2Cpp + KPJKDBFNJBI_EIAKNGHGCGC_OFFSET))(GLPHAIPAFPG, BGJOLCHCOPC);
	}

	static ::System::String* DELFEANHLIG(::System::Int32 GLPHAIPAFPG)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + KPJKDBFNJBI_DELFEANHLIG_OFFSET))(GLPHAIPAFPG);
	}

	static ::System::Collections::Generic::List_1<::BHOCNAANAMG*>* DLKGPJGCMFO(::System::Int32 GLPHAIPAFPG, ::System::String* GLOCEPCFDOO)
	{
		return ((::System::Collections::Generic::List_1<::BHOCNAANAMG*>*(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + KPJKDBFNJBI_DLKGPJGCMFO_OFFSET))(GLPHAIPAFPG, GLOCEPCFDOO);
	}

	static ::System::Boolean MMGNIEIPCPG(::System::Int32 GLPHAIPAFPG, ::System::String* GLOCEPCFDOO)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + KPJKDBFNJBI_MMGNIEIPCPG_OFFSET))(GLPHAIPAFPG, GLOCEPCFDOO);
	}
};
