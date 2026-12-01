#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/FAGCFNBKHLD.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/System/Nullable_1.h"

class BLJDLBBPCIE;
class EDGKCMOCAGJ;
class HMFKLNIKKFM;
namespace MoleMole { class TurnBattleEntityUnit; }
template <typename T> class GANPOKIFOBM_1;
template <typename T> class GOCCJOEPPPC_1;
template <typename T> class IPPLCLPPPNI_1;

#define GDMPNBJDAMO_CCBBCDLIBFN_OFFSET UNITYSDK_OFFSET(0x17C7A530)
#define GDMPNBJDAMO_CHCBFEHFEMA_OFFSET UNITYSDK_OFFSET(0x17C7B100)
#define GDMPNBJDAMO_GLPOEALEDEP_OFFSET UNITYSDK_OFFSET(0x17C79B90)
#define GDMPNBJDAMO_IKINDIPNAFJ_OFFSET UNITYSDK_OFFSET(0x17C79B30)
#define GDMPNBJDAMO_KAOHKAEIJCA_OFFSET UNITYSDK_OFFSET(0x17C7A2A0)
#define GDMPNBJDAMO_MOEAGKHDEGI_OFFSET UNITYSDK_OFFSET(0x17C79990)
#define GDMPNBJDAMO_PJNPFNMPEFI_OFFSET UNITYSDK_OFFSET(0x17C79CD0)
#define GDMPNBJDAMO_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x17C79890)
#define GDMPNBJDAMO__CTOR_OFFSET UNITYSDK_OFFSET(0x17C79940)

inline static constexpr unsigned int GDMPNBJDAMO_TypeDefinitionIndex = 83837;

class GDMPNBJDAMO : public ::DPIOKDHLOJJ
{
public:
	::GANPOKIFOBM_1<::MoleMole::TurnBattleEntityUnit*>* OKGGEIBMAFE; // 0x50
	::GOCCJOEPPPC_1<::System::Int32>* MIMMIBGJAKG; // 0x58
	::GANPOKIFOBM_1<::MoleMole::TurnBattleEntityUnit*>* KALAPMGJKHN; // 0x60
	::GANPOKIFOBM_1<::System::Boolean>* AFBANHNAMAC; // 0x68
	::GOCCJOEPPPC_1<::System::Boolean>* AEHFNLOMEAJ; // 0x70
	::GANPOKIFOBM_1<::System::Boolean>* BKCPMGHNPCD; // 0x78
	::GANPOKIFOBM_1<::BLJDLBBPCIE*>* IGIJOHIPIKP; // 0x80
	::EDGKCMOCAGJ* GADLJCAHOIC; // 0x88
	::System::Boolean EGJMGLIJJJD; // 0x90
	::System::Boolean JMIDDDEFNMC; // 0x91

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMPNBJDAMO__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + GDMPNBJDAMO_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Nullable_1<::FAGCFNBKHLD> MOEAGKHDEGI()
	{
		return ((::System::Nullable_1<::FAGCFNBKHLD>(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMPNBJDAMO_MOEAGKHDEGI_OFFSET))(this);
	}

	::IPPLCLPPPNI_1<::System::Boolean>* IKINDIPNAFJ()
	{
		return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMPNBJDAMO_IKINDIPNAFJ_OFFSET))(this);
	}

	::System::Void GLPOEALEDEP(::System::Int32 FBBHBJOKNME)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDMPNBJDAMO_GLPOEALEDEP_OFFSET))(this, FBBHBJOKNME);
	}

	::System::Void PJNPFNMPEFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMPNBJDAMO_PJNPFNMPEFI_OFFSET))(this);
	}

	::System::Boolean KAOHKAEIJCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMPNBJDAMO_KAOHKAEIJCA_OFFSET))(this);
	}

	::System::Void CCBBCDLIBFN(::EDGKCMOCAGJ* AOBIDNIFGGA)
	{
		return ((::System::Void(*)(::PVOID, ::EDGKCMOCAGJ*))((::PBYTE)hIl2Cpp + GDMPNBJDAMO_CCBBCDLIBFN_OFFSET))(this, AOBIDNIFGGA);
	}

	::System::Boolean CHCBFEHFEMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMPNBJDAMO_CHCBFEHFEMA_OFFSET))(this);
	}
};
