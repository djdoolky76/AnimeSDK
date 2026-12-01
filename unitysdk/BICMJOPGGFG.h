#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBEBEHIIAEH.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/NILMEGKFHMA_LKCIJPDJNGM.h"

class IKNKKHIOJOP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BICMJOPGGFG_AKFLMCOLMDA_OFFSET UNITYSDK_OFFSET(0x17FD5D40)
#define BICMJOPGGFG_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x17FD59C0)
#define BICMJOPGGFG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17FD3410)
#define BICMJOPGGFG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17FD32D0)
#define BICMJOPGGFG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17FD4FE0)
#define BICMJOPGGFG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17FD4F80)
#define BICMJOPGGFG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17FD3520)
#define BICMJOPGGFG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17FD35A0)
#define BICMJOPGGFG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17FD5A30)
#define BICMJOPGGFG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17FD3510)
#define BICMJOPGGFG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17FD5B90)
#define BICMJOPGGFG__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD5A20)

inline static constexpr unsigned int BICMJOPGGFG_TypeDefinitionIndex = 44740;

class BICMJOPGGFG : public ::MBEBEHIIAEH
{
public:
	::System::String* MAOOKENCCMI; // 0x10
	::System::String* HAEPCNIEJLE; // 0x18
	::System::String* MAOCLAGPLOC; // 0x20
	::System::String* OFPHHKFMAGL; // 0x28
	::System::String* MCOMNOOIJEM; // 0x30
	::System::String* BFPCGPJMMHA; // 0x38
	::IKNKKHIOJOP* MJIIOCBKCLL; // 0x40
	::System::String* EBMLDEAEPNH; // 0x48
	::System::String* CCIHKFPJCLC; // 0x50
	::IKNKKHIOJOP* GIGECKIOFPO; // 0x58
	::System::String* GJPGIOPJCHK; // 0x60
	::System::String* NNDJIEJFGKF; // 0x68
	::System::String* IPFLEPHCLOC; // 0x70
	::System::Int32 NACAGFFCFDN; // 0x78
	::System::Int32 GIIIBLBGLAD; // 0x7C
	::System::Int32 NIIGOJMFCPC; // 0x80
	::System::Int32 BAEBFJGFOBI; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BICMJOPGGFG__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BICMJOPGGFG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MBEBEHIIAEH* DFKGBHLNJNB()
	{
		return ((::MBEBEHIIAEH*(*)(::PVOID))((::PBYTE)hIl2Cpp + BICMJOPGGFG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BICMJOPGGFG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BICMJOPGGFG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BICMJOPGGFG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void AOMOFJPKLFK(::NILMEGKFHMA_LKCIJPDJNGM& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + BICMJOPGGFG_AOMOFJPKLFK_OFFSET))(this, KENLPGCAIPB);
	}

	static ::BICMJOPGGFG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BICMJOPGGFG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BICMJOPGGFG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::BICMJOPGGFG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BICMJOPGGFG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BICMJOPGGFG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BICMJOPGGFG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void AKFLMCOLMDA(::NILMEGKFHMA_LKCIJPDJNGM& JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + BICMJOPGGFG_AKFLMCOLMDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BICMJOPGGFG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
