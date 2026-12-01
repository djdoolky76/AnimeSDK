#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace System { class Action; }
namespace UnityEngine { class Animation; }

#define HJBCMGGANNA_BIMJINBACKC_OFFSET UNITYSDK_OFFSET(0x1A3FB8E0)
#define HJBCMGGANNA_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x1A3FBA50)
#define HJBCMGGANNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3FB870)

inline static constexpr unsigned int HJBCMGGANNA_TypeDefinitionIndex = 43076;

class HJBCMGGANNA : public ::System::Object
{
public:
	::UnityEngine::Animation* CCNOBFCCIAP; // 0x10
	::System::Action* KHEADAKIPIA; // 0x18
	::Foundation::Coroutine::CoroutineHandle EJEOINNDPAK; // 0x20

	::System::Void _ctor(::UnityEngine::Animation* DJIKCNHOJJC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + HJBCMGGANNA__CTOR_OFFSET))(this, DJIKCNHOJJC);
	}

	::System::Void BIMJINBACKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBCMGGANNA_BIMJINBACKC_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM(::MoleMole::UIBaseController* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + HJBCMGGANNA_KFMAEAKCCMM_OFFSET))(this, IHLDAGIKMKN);
	}
};
