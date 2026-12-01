#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMJPHMIFAPB;
class PHCFGMJHDFD;
namespace UnityEngine { class GameObject; }

#define OMEFFKMCAOA_IBDGDIMIOFN_JKLACNMGBEG_OFFSET UNITYSDK_OFFSET(0x14D51E10)
#define OMEFFKMCAOA_IBDGDIMIOFN_MFAGKFEBNME_OFFSET UNITYSDK_OFFSET(0x14D51E30)
#define OMEFFKMCAOA_IBDGDIMIOFN__CTOR_OFFSET UNITYSDK_OFFSET(0x14D51E00)

inline static constexpr unsigned int OMEFFKMCAOA_IBDGDIMIOFN_TypeDefinitionIndex = 61790;

class OMEFFKMCAOA_IBDGDIMIOFN : public ::System::Object
{
public:
	::UnityEngine::GameObject* DBKBAKHHCCD; // 0x10
	::PHCFGMJHDFD* MFHIEHEPABP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEFFKMCAOA_IBDGDIMIOFN__CTOR_OFFSET))(this);
	}

	::System::Void JKLACNMGBEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEFFKMCAOA_IBDGDIMIOFN_JKLACNMGBEG_OFFSET))(this);
	}

	::System::Void MFAGKFEBNME(::BMJPHMIFAPB* JJDCKNKIIBP)
	{
		return ((::System::Void(*)(::PVOID, ::BMJPHMIFAPB*))((::PBYTE)hIl2Cpp + OMEFFKMCAOA_IBDGDIMIOFN_MFAGKFEBNME_OFFSET))(this, JJDCKNKIIBP);
	}
};
