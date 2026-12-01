#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MBPIDPNOKCP_AILHHGCDLOA_OFFSET UNITYSDK_OFFSET(0x1D356000)
#define MBPIDPNOKCP_IFKLAMPDINK_OFFSET UNITYSDK_OFFSET(0x1D356290)
#define MBPIDPNOKCP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D355D90)

inline static constexpr unsigned int MBPIDPNOKCP_TypeDefinitionIndex = 72982;

class MBPIDPNOKCP : public ::System::Object
{
public:
	::UnityEngine::Transform* GNGFBLIJIGK; // 0x10
	::UnityEngine::Transform* BDBJCMFEDID; // 0x18
	::UnityEngine::Transform* CLLELEKNECN; // 0x20

	::System::Void _ctor(::UnityEngine::Transform* FLMBHOFPEPN, ::System::String* KDKHCFKKGFF, ::System::String* DNHOOAKDEJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MBPIDPNOKCP__CTOR_OFFSET))(this, FLMBHOFPEPN, KDKHCFKKGFF, DNHOOAKDEJL);
	}

	::System::Void AILHHGCDLOA(::System::Boolean MLODNHPDBJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MBPIDPNOKCP_AILHHGCDLOA_OFFSET))(this, MLODNHPDBJB);
	}

	::System::Void IFKLAMPDINK(::System::Boolean BNKBCHDFONH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MBPIDPNOKCP_IFKLAMPDINK_OFFSET))(this, BNKBCHDFONH);
	}
};
