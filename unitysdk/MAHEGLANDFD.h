#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define MAHEGLANDFD__CTOR_OFFSET UNITYSDK_OFFSET(0x15DB9BE0)

inline static constexpr unsigned int MAHEGLANDFD_TypeDefinitionIndex = 58276;

class MAHEGLANDFD : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::Vector3>* DJEFNGLMGBG; // 0x10
	::System::Action_1<::UnityEngine::GameObject*>* LEIPGACBBAG; // 0x18
	::System::Action_1<::UnityEngine::Vector3>* JDMJEIPIFMM; // 0x20
	::System::Action_1<::System::Single>* MNFPEDIPKBP; // 0x28
	::System::Action_1<::UnityEngine::Vector3>* IKEKDHMFBAG; // 0x30
	::System::Action_1<::UnityEngine::Vector3>* BOOIJEEMDEG; // 0x38
	::System::Action_1<::UnityEngine::Vector3>* GEELHFMCNDI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHEGLANDFD__CTOR_OFFSET))(this);
	}
};
