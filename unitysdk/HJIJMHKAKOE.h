#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANGEEDLDIOK.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/NodeGraph/VariantUnion.h"

namespace UnityEngine { class Transform; }

#define HJIJMHKAKOE_NDOACEMILNJ_OFFSET UNITYSDK_OFFSET(0x15BF7000)
#define HJIJMHKAKOE_NIMJCJDJEJF_OFFSET UNITYSDK_OFFSET(0x15BF7120)
#define HJIJMHKAKOE__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF6FB0)

inline static constexpr unsigned int HJIJMHKAKOE_TypeDefinitionIndex = 95649;

class HJIJMHKAKOE : public ::ANGEEDLDIOK
{
public:
	::System::Void _ctor(::UnityEngine::Transform* PMJDGNGCOKI, ::UnityEngine::Transform* MJHAFKOFIAG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HJIJMHKAKOE__CTOR_OFFSET))(this, PMJDGNGCOKI, MJHAFKOFIAG);
	}

	::System::Void NDOACEMILNJ(::Share::ENotificationBadgeType OEOBLNMKOGE)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + HJIJMHKAKOE_NDOACEMILNJ_OFFSET))(this, OEOBLNMKOGE);
	}

	::System::Void NIMJCJDJEJF(::Share::ENotificationBadgeType OEOBLNMKOGE, ::NodeGraph::VariantUnion BCLFBLCJHOM)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + HJIJMHKAKOE_NIMJCJDJEJF_OFFSET))(this, OEOBLNMKOGE, BCLFBLCJHOM);
	}
};
