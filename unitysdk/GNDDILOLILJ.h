#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMKIBEJMPIL.h"
#include "unitysdk/System/Object.h"

class DCKNPDPIBDO;
class EEDKBBELBEL;
class MCMCOLAGFFI;
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNDDILOLILJ_DHLEAAIJPGM_OFFSET UNITYSDK_OFFSET(0x17CAFCD0)
#define GNDDILOLILJ_EEJMEDKGFDP_OFFSET UNITYSDK_OFFSET(0x17CAFFE0)
#define GNDDILOLILJ_HBPOKOADCON_OFFSET UNITYSDK_OFFSET(0x17CAEEF0)
#define GNDDILOLILJ_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x17CAFF70)
#define GNDDILOLILJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17CAED10)

inline static constexpr unsigned int GNDDILOLILJ_TypeDefinitionIndex = 66930;

class GNDDILOLILJ : public ::System::Object
{
public:
	::System::String* KBKBOKNIENN; // 0x10
	::System::Collections::Generic::List_1<::NMKIBEJMPIL>* BCOGHPICJIH; // 0x18
	::MoleMole::Config::ConfigPosRot* JCFHACNEHAG; // 0x20
	::MoleMole::Config::ConfigPosRot* FEGNFGFFKKH; // 0x28
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* CICOAKPGBAL; // 0x30
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* MGGAAHGHJHG; // 0x38
	::MoleMole::Config::ConfigPosRot* BJFHKGEMDOG; // 0x40
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PGKKNHBHGEI; // 0x48
	::System::Boolean ENBJFIHGDKO; // 0x50
	::System::Boolean KOEJINOBELC; // 0x51
	::System::Boolean PDFBJGJMECH; // 0x52
	::System::Boolean DPPJNDNGCBN; // 0x53
	::System::Single LPGHJAMAHMD; // 0x54
	::System::Int32 JIDCLJOEEIO; // 0x58
	::System::Int32 CHOKIEHBNNA; // 0x5C
	::System::Single KLHEHGANBJP; // 0x60
	::System::Int32 FILEKAJGMOE; // 0x64
	::System::Int32 FONLBMJPNEG; // 0x68
	::System::Int32 NFGKMJNFMPH; // 0x6C

	::System::Void _ctor(::EEDKBBELBEL* FEDKEGKPIPC, ::DCKNPDPIBDO* DDCGNFLCOFO, ::DCKNPDPIBDO* AMMEDABOCEE)
	{
		return ((::System::Void(*)(::PVOID, ::EEDKBBELBEL*, ::DCKNPDPIBDO*, ::DCKNPDPIBDO*))((::PBYTE)hIl2Cpp + GNDDILOLILJ__CTOR_OFFSET))(this, FEDKEGKPIPC, DDCGNFLCOFO, AMMEDABOCEE);
	}

	::System::Boolean DHLEAAIJPGM(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GNDDILOLILJ_DHLEAAIJPGM_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Boolean EEJMEDKGFDP(::System::String* GDNBCIDDGGF, ::System::Int32 CKNGLBNMHIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GNDDILOLILJ_EEJMEDKGFDP_OFFSET))(this, GDNBCIDDGGF, CKNGLBNMHIA);
	}

	::System::Void HBPOKOADCON(::EEDKBBELBEL* FEDKEGKPIPC, ::DCKNPDPIBDO* DDCGNFLCOFO, ::DCKNPDPIBDO* AMMEDABOCEE)
	{
		return ((::System::Void(*)(::PVOID, ::EEDKBBELBEL*, ::DCKNPDPIBDO*, ::DCKNPDPIBDO*))((::PBYTE)hIl2Cpp + GNDDILOLILJ_HBPOKOADCON_OFFSET))(this, FEDKEGKPIPC, DDCGNFLCOFO, AMMEDABOCEE);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDDILOLILJ_PBNLNLFPBHJ_OFFSET))(this);
	}
};
