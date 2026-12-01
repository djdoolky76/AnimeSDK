#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CNMGONAFCOM;
class EENHNGFLNLC;
class GBDJPGGKADL;
class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ADJGACLJDMP_BGAGPKPCPHE_OFFSET UNITYSDK_OFFSET(0x146955E0)
#define ADJGACLJDMP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14695050)
#define ADJGACLJDMP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14694FF0)
#define ADJGACLJDMP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14694920)
#define ADJGACLJDMP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x146949A0)
#define ADJGACLJDMP_KAOPHFLLIMP_OFFSET UNITYSDK_OFFSET(0x14695D80)
#define ADJGACLJDMP_KGBINBOHOBD_OFFSET UNITYSDK_OFFSET(0x14695780)
#define ADJGACLJDMP_PLMCHENHGKB_OFFSET UNITYSDK_OFFSET(0x14695920)
#define ADJGACLJDMP__CTOR_OFFSET UNITYSDK_OFFSET(0x14695360)

inline static constexpr unsigned int ADJGACLJDMP_TypeDefinitionIndex = 76785;

class ADJGACLJDMP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*>* FOJFPJBHGJI; // 0x10
	::System::String* FLFMNODMEGG; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* CHEFOLOOFPM; // 0x20
	::System::Collections::Generic::List_1<::CNMGONAFCOM*>* HCPLGNAMPKP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* PDNAMEKFILJ; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* FHIANKGPLIK; // 0x38
	::System::Collections::Generic::List_1<::EENHNGFLNLC*>* MHEHJGLHEEK; // 0x40
	::System::Collections::Generic::List_1<::GBDJPGGKADL*>* FPOAMNNPJNN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADJGACLJDMP__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ADJGACLJDMP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADJGACLJDMP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean BGAGPKPCPHE(::System::Int32 HNNEKBNJBLI, ::CNMGONAFCOM*& IBDBFADMNFJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNMGONAFCOM*&))((::PBYTE)hIl2Cpp + ADJGACLJDMP_BGAGPKPCPHE_OFFSET))(this, HNNEKBNJBLI, IBDBFADMNFJ);
	}

	::System::Boolean KGBINBOHOBD(::System::Int32 LGKDABNIGNK, ::GBDJPGGKADL*& FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GBDJPGGKADL*&))((::PBYTE)hIl2Cpp + ADJGACLJDMP_KGBINBOHOBD_OFFSET))(this, LGKDABNIGNK, FAKOBNJCFFK);
	}

	::System::Boolean PLMCHENHGKB(::System::String* FGEPOFPEBBO, ::System::Collections::Generic::List_1<::GBDJPGGKADL*>* GLGLDJLPKOA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::GBDJPGGKADL*>*))((::PBYTE)hIl2Cpp + ADJGACLJDMP_PLMCHENHGKB_OFFSET))(this, FGEPOFPEBBO, GLGLDJLPKOA);
	}

	::System::Boolean KAOPHFLLIMP(::System::Int32 DPFNHGDCEHH, ::EENHNGFLNLC*& BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EENHNGFLNLC*&))((::PBYTE)hIl2Cpp + ADJGACLJDMP_KAOPHFLLIMP_OFFSET))(this, DPFNHGDCEHH, BPCOEFHKJDL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ADJGACLJDMP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADJGACLJDMP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
