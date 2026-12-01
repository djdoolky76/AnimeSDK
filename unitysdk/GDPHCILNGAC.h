#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANGEEDLDIOK.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/NodeGraph/VariantUnion.h"

namespace UnityEngine { class Transform; }

#define GDPHCILNGAC_NDOACEMILNJ_OFFSET UNITYSDK_OFFSET(0x17E00210)
#define GDPHCILNGAC_NIMJCJDJEJF_OFFSET UNITYSDK_OFFSET(0x17E00330)
#define GDPHCILNGAC__CTOR_OFFSET UNITYSDK_OFFSET(0x17E001C0)

inline static constexpr unsigned int GDPHCILNGAC_TypeDefinitionIndex = 63217;

class GDPHCILNGAC : public ::ANGEEDLDIOK
{
public:
	::System::Void _ctor(::UnityEngine::Transform* PMJDGNGCOKI, ::UnityEngine::Transform* MJHAFKOFIAG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GDPHCILNGAC__CTOR_OFFSET))(this, PMJDGNGCOKI, MJHAFKOFIAG);
	}

	::System::Void NDOACEMILNJ(::Share::ENotificationBadgeType OEOBLNMKOGE)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + GDPHCILNGAC_NDOACEMILNJ_OFFSET))(this, OEOBLNMKOGE);
	}

	::System::Void NIMJCJDJEJF(::Share::ENotificationBadgeType OEOBLNMKOGE, ::NodeGraph::VariantUnion BCLFBLCJHOM)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + GDPHCILNGAC_NIMJCJDJEJF_OFFSET))(this, OEOBLNMKOGE, BCLFBLCJHOM);
	}
};
