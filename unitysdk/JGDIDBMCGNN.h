#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JGDIDBMCGNN_MDOCKEMFCPC;
namespace MoleMole { class UIFullScreenVideoV2PopWindowController; }
namespace MoleMole { class UIWindowController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JGDIDBMCGNN_DFPOKJHMDLC_OFFSET UNITYSDK_OFFSET(0x19C2F740)
#define JGDIDBMCGNN_FNGMLPBOOCI_OFFSET UNITYSDK_OFFSET(0x19C2F040)
#define JGDIDBMCGNN_HIKGPCPMMJG_OFFSET UNITYSDK_OFFSET(0x19C2F030)
#define JGDIDBMCGNN_HLLFHJMAEOE_OFFSET UNITYSDK_OFFSET(0x19C2E820)
#define JGDIDBMCGNN_IBGIALPHBHH_OFFSET UNITYSDK_OFFSET(0x19C2F550)
#define JGDIDBMCGNN_IJAJOMFNMDO_OFFSET UNITYSDK_OFFSET(0x19C2EB70)
#define JGDIDBMCGNN_JJPGBJKANFN_OFFSET UNITYSDK_OFFSET(0x19C2ED00)
#define JGDIDBMCGNN_MHAFCEACLPF_OFFSET UNITYSDK_OFFSET(0x19C2F0D0)
#define JGDIDBMCGNN_PFLBMFGLJBD_OFFSET UNITYSDK_OFFSET(0x19C2F2E0)
#define JGDIDBMCGNN__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2E600)

inline static constexpr unsigned int JGDIDBMCGNN_TypeDefinitionIndex = 95399;

class JGDIDBMCGNN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* IIOBGHOMELC; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* JCKMKEAOMMD; // 0x18
	::MoleMole::Battle::Entity* _OCAOCKBMLGE_k__BackingField; // 0x20
	::System::Collections::Generic::List_1<::System::Object*>* AEAIFKIBIBE; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* JHMOGLKEBIJ; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* KCBPDPJGCLK; // 0x38
	::System::Collections::Generic::List_1<::System::Object*>* DFJIOLGEPAJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIDBMCGNN__CTOR_OFFSET))(this);
	}

	::System::Void HLLFHJMAEOE(::MoleMole::UIWindowController* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_HLLFHJMAEOE_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void IJAJOMFNMDO(::MoleMole::UIWindowController* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_IJAJOMFNMDO_OFFSET))(this, FEJGHKDKIIL);
	}

	::JGDIDBMCGNN_MDOCKEMFCPC* JJPGBJKANFN(::MoleMole::UIFullScreenVideoV2PopWindowController* IKCOIJBEOFL)
	{
		return ((::JGDIDBMCGNN_MDOCKEMFCPC*(*)(::PVOID, ::MoleMole::UIFullScreenVideoV2PopWindowController*))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_JJPGBJKANFN_OFFSET))(this, IKCOIJBEOFL);
	}

	::System::Void HIKGPCPMMJG(::MoleMole::Battle::Entity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_HIKGPCPMMJG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FNGMLPBOOCI(::System::String* NKNLMHEDIOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_FNGMLPBOOCI_OFFSET))(this, NKNLMHEDIOB);
	}

	::System::Void MHAFCEACLPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_MHAFCEACLPF_OFFSET))(this);
	}

	::System::Void PFLBMFGLJBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_PFLBMFGLJBD_OFFSET))(this);
	}

	::System::Void IBGIALPHBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_IBGIALPHBHH_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* DFPOKJHMDLC()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_DFPOKJHMDLC_OFFSET))(this);
	}
};
