#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFAEBHDBOEN_OBMCOJCLMPD;
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class AnimationCurve; }

#define LFAEBHDBOEN_DMLHCEPBMPH_JOMDIIBHJBK_OFFSET UNITYSDK_OFFSET(0x1588F350)
#define LFAEBHDBOEN_DMLHCEPBMPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1588F340)

inline static constexpr unsigned int LFAEBHDBOEN_DMLHCEPBMPH_TypeDefinitionIndex = 45600;

class LFAEBHDBOEN_DMLHCEPBMPH : public ::System::Object
{
public:
	::LFAEBHDBOEN_OBMCOJCLMPD* PCKOJPOKLJO; // 0x10
	::UnityEngine::AnimationCurve* LBFCCIFKDJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_DMLHCEPBMPH__CTOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* JOMDIIBHJBK()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_DMLHCEPBMPH_JOMDIIBHJBK_OFFSET))(this);
	}
};
