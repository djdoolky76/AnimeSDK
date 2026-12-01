#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEEKNNJKHLC.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class UIBaseController; }
namespace UnityEngine { class Transform; }

#define LNEDCFKLJPN_AGBAECPMILO_OFFSET UNITYSDK_OFFSET(0x16912370)
#define LNEDCFKLJPN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16912390)
#define LNEDCFKLJPN_DPAAKEIEDBH_OFFSET UNITYSDK_OFFSET(0x16912400)
#define LNEDCFKLJPN__CTOR_OFFSET UNITYSDK_OFFSET(0x169123F0)

inline static constexpr unsigned int LNEDCFKLJPN_TypeDefinitionIndex = 49647;

class LNEDCFKLJPN : public ::OEEKNNJKHLC
{
public:
	::MoleMole::UIBaseController* EDOOPAPGDDE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEDCFKLJPN__CTOR_OFFSET))(this);
	}

	::UnityEngine::Transform* AGBAECPMILO()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEDCFKLJPN_AGBAECPMILO_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEDCFKLJPN_DISPOSE_OFFSET))(this);
	}

	::System::Void DPAAKEIEDBH(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LNEDCFKLJPN_DPAAKEIEDBH_OFFSET))(this, FAMHCMKDHNF);
	}
};
