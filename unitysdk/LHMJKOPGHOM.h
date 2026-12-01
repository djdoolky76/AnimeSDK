#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
class IIEODOMMEOB;
class LMPNMJGFIFP;
namespace MoleMole { class UIBaseController; }
namespace UnityEngine { class Transform; }

#define LHMJKOPGHOM_AJEKKMJGHKA_OFFSET UNITYSDK_OFFSET(0x15D8B610)
#define LHMJKOPGHOM_FDBHIDOMCLB_OFFSET UNITYSDK_OFFSET(0x15D8B6C0)
#define LHMJKOPGHOM__CTOR_OFFSET UNITYSDK_OFFSET(0x15D8B600)

inline static constexpr unsigned int LHMJKOPGHOM_TypeDefinitionIndex = 89498;

class LHMJKOPGHOM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHMJKOPGHOM__CTOR_OFFSET))(this);
	}

	static ::IIEODOMMEOB* AJEKKMJGHKA(::EHKAKHCIPKA* FPDFGFEMICH, ::MoleMole::UIBaseController* GPMBJCKOIOG, ::UnityEngine::Transform* EJEGACDGKCK)
	{
		return ((::IIEODOMMEOB*(*)(::EHKAKHCIPKA*, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LHMJKOPGHOM_AJEKKMJGHKA_OFFSET))(FPDFGFEMICH, GPMBJCKOIOG, EJEGACDGKCK);
	}

	static ::System::Void FDBHIDOMCLB(::LMPNMJGFIFP* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::LMPNMJGFIFP*))((::PBYTE)hIl2Cpp + LHMJKOPGHOM_FDBHIDOMCLB_OFFSET))(AHNPJOCMLEI);
	}
};
