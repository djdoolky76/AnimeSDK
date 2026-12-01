#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LMJKCLLCMFG_NGEECGHINLF;
namespace UnityEngine::UI { class LayoutElement; }

#define LMJKCLLCMFG_JBOGJPFGLEH_FKEOKCAGDEP_OFFSET UNITYSDK_OFFSET(0x12E67BF0)
#define LMJKCLLCMFG_JBOGJPFGLEH__CTOR_OFFSET UNITYSDK_OFFSET(0x12E67BE0)

inline static constexpr unsigned int LMJKCLLCMFG_JBOGJPFGLEH_TypeDefinitionIndex = 86066;

class LMJKCLLCMFG_JBOGJPFGLEH : public ::System::Object
{
public:
	::UnityEngine::UI::LayoutElement* HKOBLGLDLFK; // 0x10
	::LMJKCLLCMFG_NGEECGHINLF* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJKCLLCMFG_JBOGJPFGLEH__CTOR_OFFSET))(this);
	}

	::System::Void FKEOKCAGDEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJKCLLCMFG_JBOGJPFGLEH_FKEOKCAGDEP_OFFSET))(this);
	}
};
