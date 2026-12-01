#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKJNAPNLPKP.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define NEOOOBPEONJ_GBOJBJHLHHN_OFFSET UNITYSDK_OFFSET(0x1354D530)
#define NEOOOBPEONJ_IEEMALGCELP_OFFSET UNITYSDK_OFFSET(0x1354D4B0)
#define NEOOOBPEONJ_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x1354D470)
#define NEOOOBPEONJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1354D490)

inline static constexpr unsigned int NEOOOBPEONJ_TypeDefinitionIndex = 43743;

class NEOOOBPEONJ : public ::System::Object
{
public:
	::HKJNAPNLPKP KPNPBIJCIAM; // 0x10

	::System::Void _ctor(::HKJNAPNLPKP LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::HKJNAPNLPKP))((::PBYTE)hIl2Cpp + NEOOOBPEONJ__CTOR_OFFSET))(this, LIAKPCCGNHN);
	}

	::HKJNAPNLPKP LPMKFODCIOP()
	{
		return ((::HKJNAPNLPKP(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOOOBPEONJ_LPMKFODCIOP_OFFSET))(this);
	}

	::UnityEngine::Transform* IEEMALGCELP()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOOOBPEONJ_IEEMALGCELP_OFFSET))(this);
	}

	::UnityEngine::Transform* GBOJBJHLHHN(::System::String* PCJBBKFPOPI)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEOOOBPEONJ_GBOJBJHLHHN_OFFSET))(this, PCJBBKFPOPI);
	}
};
