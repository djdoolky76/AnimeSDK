#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define FKPMGCDGOKI_FAJLNNBEMEJ_OFFSET UNITYSDK_OFFSET(0x776EB0)
#define FKPMGCDGOKI_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x75D470)
#define FKPMGCDGOKI__CTOR_OFFSET UNITYSDK_OFFSET(0x776E50)

inline static constexpr unsigned int FKPMGCDGOKI_TypeDefinitionIndex = 64424;

struct alignas(8) FKPMGCDGOKI
{
	::Foundation::ViewObject::GroupMemberIdentifier JNJKMDFMJPM; // 0x10
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x18
	::UnityEngine::Vector3 FGDJKAMJKAA; // 0x24
	::System::String* IPFOHEBAIAI; // 0x30
	::System::String* MFKCNBAJLKE; // 0x38
	::System::String* ALJDEGKIINF; // 0x40

	::System::Void _ctor(::Foundation::ViewObject::GroupMemberIdentifier EGFHDHDNGLD, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 GPFCLIJHAMB, ::System::String* NEIACPJLHMC, ::System::String* BLIJFCODHKN, ::System::String* HBMMMBFAEAN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FKPMGCDGOKI__CTOR_OFFSET))(this, EGFHDHDNGLD, FAMHCMKDHNF, GPFCLIJHAMB, NEIACPJLHMC, BLIJFCODHKN, HBMMMBFAEAN);
	}

	::UnityEngine::Vector3 FAJLNNBEMEJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPMGCDGOKI_FAJLNNBEMEJ_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPMGCDGOKI_JGJAKAFHLCD_OFFSET))(this);
	}
};
