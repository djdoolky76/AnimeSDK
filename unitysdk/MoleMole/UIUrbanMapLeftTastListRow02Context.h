#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class HPCIJNFLHPF;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
template <typename T> class KNKGFOKEBLI_1;

#define MOLEMOLE_UIURBANMAPLEFTTASTLISTROW02CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1E1E50)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapLeftTastListRow02Context_TypeDefinitionIndex = 96787;

	class UIUrbanMapLeftTastListRow02Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::MoleMole::UIUrbanMapLeftTastListRow02Context*>* OnClick; // 0x28
		::KNKGFOKEBLI_1<::HPCIJNFLHPF*>* QuestDatas; // 0x30
		::System::Func_1<::System::String*>* OverrideRawText; // 0x38
		::System::String* OverrideFrameTexture; // 0x40
		::System::Boolean ShowConsole; // 0x48
		::System::Byte _padding0[0x3];
		::System::Int32 MapAreaId; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPLEFTTASTLISTROW02CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
