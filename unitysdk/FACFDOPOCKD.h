#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOINMCDBKPG.h"
#include "unitysdk/System/Object.h"

class LADDPBLJIDA;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FACFDOPOCKD_ALNMCGFIDPO_OFFSET UNITYSDK_OFFSET(0x1ACA6800)
#define FACFDOPOCKD_GMNOPKIFBEJ_OFFSET UNITYSDK_OFFSET(0x1ACA69B0)
#define FACFDOPOCKD_JMGMGIAALFO_OFFSET UNITYSDK_OFFSET(0x1ACA6960)
#define FACFDOPOCKD_LMALLPHAMKA_OFFSET UNITYSDK_OFFSET(0x1ACA6A00)
#define FACFDOPOCKD_MBHONJLIMPG_OFFSET UNITYSDK_OFFSET(0x1ACA6920)
#define FACFDOPOCKD_NGPPBEFPFPE_OFFSET UNITYSDK_OFFSET(0x1ACA6700)
#define FACFDOPOCKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA66F0)

inline static constexpr unsigned int FACFDOPOCKD_TypeDefinitionIndex = 64817;

class FACFDOPOCKD : public ::System::Object
{
public:
	::LADDPBLJIDA* BKAIBPOGNCM; // 0x10
	::System::Action* PKDHIENHJNI; // 0x18
	::System::Collections::Generic::List_1<::HOINMCDBKPG>* AFEMBLKJAOJ; // 0x20
	::System::Action_1<::HOINMCDBKPG>* HHKOJDNGDCJ; // 0x28
	::System::Boolean DFKIOOEAMJE; // 0x30
	::System::Boolean LPLDDIPJAKJ; // 0x31
	::System::Byte _padding0[0x2];
	::System::Int32 OLKDJEPPEEG; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACFDOPOCKD__CTOR_OFFSET))(this);
	}

	::System::Void NGPPBEFPFPE(::System::Collections::Generic::List_1<::HOINMCDBKPG>* AFEMBLKJAOJ, ::System::Boolean AHDHPMANOEK, ::System::Action* PKDHIENHJNI, ::System::Action* HHDGCJAPFIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::HOINMCDBKPG>*, ::System::Boolean, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + FACFDOPOCKD_NGPPBEFPFPE_OFFSET))(this, AFEMBLKJAOJ, AHDHPMANOEK, PKDHIENHJNI, HHDGCJAPFIB);
	}

	::System::Void ALNMCGFIDPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACFDOPOCKD_ALNMCGFIDPO_OFFSET))(this);
	}

	::System::Void MBHONJLIMPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACFDOPOCKD_MBHONJLIMPG_OFFSET))(this);
	}

	::System::Void JMGMGIAALFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACFDOPOCKD_JMGMGIAALFO_OFFSET))(this);
	}

	::System::Void GMNOPKIFBEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACFDOPOCKD_GMNOPKIFBEJ_OFFSET))(this);
	}

	::System::Void LMALLPHAMKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACFDOPOCKD_LMALLPHAMKA_OFFSET))(this);
	}
};
