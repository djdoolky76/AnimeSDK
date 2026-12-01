#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAJMGJMCADL.h"
#include "unitysdk/CFPNABEJPKF.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class DGILPHOGEFJ;
class FEOMADGALDC;
class JFEJOHAFPCO;
class OGGKDMPGJAM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODNMEBALOIK_AJELNOBDFLG_OFFSET UNITYSDK_OFFSET(0x1292A530)
#define ODNMEBALOIK_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1292A380)
#define ODNMEBALOIK_GDPCHHHHKEP_OFFSET UNITYSDK_OFFSET(0x1292AA80)
#define ODNMEBALOIK_JECKOOMGAAJ_OFFSET UNITYSDK_OFFSET(0x1292AFA0)
#define ODNMEBALOIK_JJNJKDAEMBH_OFFSET UNITYSDK_OFFSET(0x1292A850)
#define ODNMEBALOIK_KFNOOENELFD_OFFSET UNITYSDK_OFFSET(0x1292AC60)
#define ODNMEBALOIK_MHMAAKCCAJE_OFFSET UNITYSDK_OFFSET(0x1292AAD0)
#define ODNMEBALOIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1292A130)

inline static constexpr unsigned int ODNMEBALOIK_TypeDefinitionIndex = 70332;

class ODNMEBALOIK : public ::LAJMGJMCADL
{
public:
	::System::Collections::Generic::List_1<::JFEJOHAFPCO*>* CDAHPFHPGPI; // 0x28
	::System::Collections::Generic::List_1<::System::UInt32>* CJOHHKJAMLL; // 0x30
	::OGGKDMPGJAM* HHKFGCIADNH; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* LEPPOOOMKIH; // 0x40
	::FEOMADGALDC* JPAEJOIOMMK; // 0x48
	::System::Boolean HDGNOCFAAFM; // 0x50
	::System::Boolean EIAONMPMDJE; // 0x51

	::System::Void _ctor(::FEOMADGALDC* JPAEJOIOMMK, ::MoleMole::HollowChessboard::HollowChessboardUID FNDJFGOGKAO, ::CFPNABEJPKF EGAPOICJIBD)
	{
		return ((::System::Void(*)(::PVOID, ::FEOMADGALDC*, ::MoleMole::HollowChessboard::HollowChessboardUID, ::CFPNABEJPKF))((::PBYTE)hIl2Cpp + ODNMEBALOIK__CTOR_OFFSET))(this, JPAEJOIOMMK, FNDJFGOGKAO, EGAPOICJIBD);
	}

	::System::Void CLGJDFILACJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNMEBALOIK_CLGJDFILACJ_OFFSET))(this);
	}

	::System::Void GDPCHHHHKEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNMEBALOIK_GDPCHHHHKEP_OFFSET))(this);
	}

	::System::Void AJELNOBDFLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNMEBALOIK_AJELNOBDFLG_OFFSET))(this);
	}

	::System::Void MHMAAKCCAJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNMEBALOIK_MHMAAKCCAJE_OFFSET))(this);
	}

	::System::Void JJNJKDAEMBH(::DGILPHOGEFJ* ICOLEIMLCMK, ::System::String* PPIFDPDAJDO)
	{
		return ((::System::Void(*)(::PVOID, ::DGILPHOGEFJ*, ::System::String*))((::PBYTE)hIl2Cpp + ODNMEBALOIK_JJNJKDAEMBH_OFFSET))(this, ICOLEIMLCMK, PPIFDPDAJDO);
	}

	::System::Void JECKOOMGAAJ(::System::Collections::Generic::List_1<::System::String*>* PDIGJKMBBMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + ODNMEBALOIK_JECKOOMGAAJ_OFFSET))(this, PDIGJKMBBMD);
	}

	::System::Void KFNOOENELFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNMEBALOIK_KFNOOENELFD_OFFSET))(this);
	}
};
