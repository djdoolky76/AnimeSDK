#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HMFKLNIKKFM;
namespace MoleMole { class TurnBattleEntityUnit; }
namespace UnityEngine { class Transform; }
template <typename T> class GANPOKIFOBM_1;
template <typename T> class GOCCJOEPPPC_1;

#define AKPHDGHNIMB_BMJDOPMHJOM_OFFSET UNITYSDK_OFFSET(0x15795450)
#define AKPHDGHNIMB_DGIBEDCIKFA_OFFSET UNITYSDK_OFFSET(0x15795530)
#define AKPHDGHNIMB_EDJPBGEBNPD_OFFSET UNITYSDK_OFFSET(0x15795AA0)
#define AKPHDGHNIMB_EMHAHOLMMML_OFFSET UNITYSDK_OFFSET(0x15795B90)
#define AKPHDGHNIMB_FFOBJPMKELM_OFFSET UNITYSDK_OFFSET(0x15795D60)
#define AKPHDGHNIMB_FJDAKMMOLLP_OFFSET UNITYSDK_OFFSET(0x15796340)
#define AKPHDGHNIMB_GHJKMKHMMAP_OFFSET UNITYSDK_OFFSET(0x157959C0)
#define AKPHDGHNIMB_JDCLCLLDIJB_OFFSET UNITYSDK_OFFSET(0x15796430)
#define AKPHDGHNIMB_MKANBMCKHIO_OFFSET UNITYSDK_OFFSET(0x15795C70)
#define AKPHDGHNIMB_PJGOHENPCKF_OFFSET UNITYSDK_OFFSET(0x15795F40)
#define AKPHDGHNIMB_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x15794E00)
#define AKPHDGHNIMB__CTOR_OFFSET UNITYSDK_OFFSET(0x15795400)

inline static constexpr unsigned int AKPHDGHNIMB_TypeDefinitionIndex = 44509;

class AKPHDGHNIMB : public ::DPIOKDHLOJJ
{
public:
	::GANPOKIFOBM_1<::UnityEngine::Transform*>* CMBOFLEACLC; // 0x50
	::GANPOKIFOBM_1<::System::Boolean>* JPEEEKHOFNL; // 0x58
	::GOCCJOEPPPC_1<::System::Boolean>* KGOLOGDEOAF; // 0x60
	::GOCCJOEPPPC_1<::MoleMole::TurnBattleEntityUnit*>* KALAPMGJKHN; // 0x68
	::GOCCJOEPPPC_1<::System::Boolean>* KNLPPDHDIML; // 0x70
	::GOCCJOEPPPC_1<::System::Single>* GNOGMAPGEFK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHDGHNIMB__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + AKPHDGHNIMB_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean BMJDOPMHJOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHDGHNIMB_BMJDOPMHJOM_OFFSET))(this);
	}

	::System::Void DGIBEDCIKFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHDGHNIMB_DGIBEDCIKFA_OFFSET))(this);
	}

	::System::Boolean GHJKMKHMMAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHDGHNIMB_GHJKMKHMMAP_OFFSET))(this);
	}

	::UnityEngine::Vector3 EDJPBGEBNPD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHDGHNIMB_EDJPBGEBNPD_OFFSET))(this);
	}

	::System::Boolean EMHAHOLMMML()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHDGHNIMB_EMHAHOLMMML_OFFSET))(this);
	}

	::UnityEngine::Vector3 MKANBMCKHIO()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHDGHNIMB_MKANBMCKHIO_OFFSET))(this);
	}

	::System::Boolean FFOBJPMKELM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHDGHNIMB_FFOBJPMKELM_OFFSET))(this);
	}

	::UnityEngine::Transform* PJGOHENPCKF()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHDGHNIMB_PJGOHENPCKF_OFFSET))(this);
	}

	::UnityEngine::Vector3 FJDAKMMOLLP()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHDGHNIMB_FJDAKMMOLLP_OFFSET))(this);
	}

	::System::Boolean JDCLCLLDIJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHDGHNIMB_JDCLCLLDIJB_OFFSET))(this);
	}
};
