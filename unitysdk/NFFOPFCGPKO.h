#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::DataBind { class AsyncDestroyTrigger; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }

#define NFFOPFCGPKO_BMEHHCGBCHD_1_OFFSET UNITYSDK_OFFSET(0x1E55C5C0)
#define NFFOPFCGPKO_BMEHHCGBCHD_OFFSET UNITYSDK_OFFSET(0x1E55C4C0)

inline static constexpr unsigned int NFFOPFCGPKO_TypeDefinitionIndex = 35757;

class NFFOPFCGPKO : public ::System::Object
{
public:
	static ::MoleMole::DataBind::AsyncDestroyTrigger* BMEHHCGBCHD(::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::MoleMole::DataBind::AsyncDestroyTrigger*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NFFOPFCGPKO_BMEHHCGBCHD_OFFSET))(NNMAMNEJJAL);
	}

	static ::MoleMole::DataBind::AsyncDestroyTrigger* BMEHHCGBCHD_1(::UnityEngine::Component* MDGNKOIMIDJ)
	{
		return ((::MoleMole::DataBind::AsyncDestroyTrigger*(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + NFFOPFCGPKO_BMEHHCGBCHD_1_OFFSET))(MDGNKOIMIDJ);
	}
};
