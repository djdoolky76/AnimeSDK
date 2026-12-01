#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOINLPINGHP.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x187E1A60)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralOptionDropDownBoxContext_TypeDefinitionIndex = 63639;

	class UIGeneralOptionDropDownBoxContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* DropDownContentRedPointPathList; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* DropDownContentList; // 0x30
		::System::Collections::Generic::List_1<::System::Boolean>* RedPointStateList; // 0x38
		::System::Action_1<::System::Int32>* OnDropDownSelect; // 0x40
		::System::Boolean ShowRedPointOnRootButton; // 0x48
		::System::Boolean IgnoreGamepadLeftStickButtonClose; // 0x49
		::System::Boolean useLocalYHeight; // 0x4A
		::System::Boolean IsDesCenter; // 0x4B
		::System::Boolean isUp; // 0x4C
		::System::Byte _padding0[0x3];
		::DOINLPINGHP arrowDirection; // 0x50
		::System::Int32 curSelectIndex; // 0x54
		::UnityEngine::Vector3 positionOffset; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALOPTIONDROPDOWNBOXCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
