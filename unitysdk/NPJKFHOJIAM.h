#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralLoginDropDownBoxRowWidgetController; }
namespace System { class String; }
namespace UnityEngine::Events { template <typename T1, typename T2> class UnityAction_2; }

#define NPJKFHOJIAM__CTOR_OFFSET UNITYSDK_OFFSET(0x18A61C10)

inline static constexpr unsigned int NPJKFHOJIAM_TypeDefinitionIndex = 42920;

class NPJKFHOJIAM : public ::System::Object
{
public:
	::System::String* JIFAGNFCIGB; // 0x10
	::System::String* DEBCPIBBJAP; // 0x18
	::UnityEngine::Events::UnityAction_2<::System::String*, ::MoleMole::UIGeneralLoginDropDownBoxRowWidgetController*>* ABBMFKNLDCE; // 0x20
	::System::String* NOPLMKPGBGI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJKFHOJIAM__CTOR_OFFSET))(this);
	}
};
