#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class TurnBattleEntityUnit; }
namespace UnityEngine { class Transform; }
template <typename T> class GANPOKIFOBM_1;
template <typename T> class GOCCJOEPPPC_1;

#define KPDDHJDCABI_EODHJMFKAKM_OFFSET UNITYSDK_OFFSET(0x1595C700)
#define KPDDHJDCABI_FOGFOLHPONN_OFFSET UNITYSDK_OFFSET(0x1595C850)
#define KPDDHJDCABI_GLOAMPJDIDN_OFFSET UNITYSDK_OFFSET(0x1595BE40)
#define KPDDHJDCABI_GOOOHIMIFNH_OFFSET UNITYSDK_OFFSET(0x1595BA40)
#define KPDDHJDCABI_OFJOBHDIIIC_OFFSET UNITYSDK_OFFSET(0x1595B960)
#define KPDDHJDCABI_PIBKJHJJHKH_OFFSET UNITYSDK_OFFSET(0x1595C300)
#define KPDDHJDCABI_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1595B5F0)
#define KPDDHJDCABI__CTOR_OFFSET UNITYSDK_OFFSET(0x1595B910)

inline static constexpr unsigned int KPDDHJDCABI_TypeDefinitionIndex = 72114;

class KPDDHJDCABI : public ::DPIOKDHLOJJ
{
public:
	::GANPOKIFOBM_1<::UnityEngine::Vector3>* MKIHCHGECJP; // 0x50
	::GANPOKIFOBM_1<::UnityEngine::Transform*>* CMBOFLEACLC; // 0x58
	::GOCCJOEPPPC_1<::MoleMole::TurnBattleEntityUnit*>* OKGGEIBMAFE; // 0x60
	::GANPOKIFOBM_1<::UnityEngine::Transform*>* DDJLNDNNLKD; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDDHJDCABI__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KPDDHJDCABI_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean OFJOBHDIIIC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDDHJDCABI_OFJOBHDIIIC_OFFSET))(this);
	}

	::UnityEngine::Transform* GOOOHIMIFNH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDDHJDCABI_GOOOHIMIFNH_OFFSET))(this);
	}

	::UnityEngine::Vector3 GLOAMPJDIDN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDDHJDCABI_GLOAMPJDIDN_OFFSET))(this);
	}

	::UnityEngine::Transform* PIBKJHJJHKH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDDHJDCABI_PIBKJHJJHKH_OFFSET))(this);
	}

	::System::Boolean EODHJMFKAKM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDDHJDCABI_EODHJMFKAKM_OFFSET))(this);
	}

	::System::Boolean FOGFOLHPONN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDDHJDCABI_FOGFOLHPONN_OFFSET))(this);
	}
};
