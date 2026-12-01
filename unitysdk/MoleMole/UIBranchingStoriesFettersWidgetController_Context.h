#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class UIWindowController; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIBRANCHINGSTORIESFETTERSWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B357750)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesFettersWidgetController_Context_TypeDefinitionIndex = 50954;

	class UIBranchingStoriesFettersWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* DeployedRoleUids; // 0x28
		::System::Func_2<::System::Int32, ::System::Boolean>* OnRoleClickPre; // 0x30
		::UnityEngine::Transform* LocateTransform; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* AvailableAvatarIds; // 0x40
		::MoleMole::UIWindowController* Owner; // 0x48
		::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::List_1<::System::Int32>*>* Teams; // 0x50
		::System::Int32 SeasonId; // 0x58
		::System::Boolean CalculateEffect; // 0x5C
		::System::Boolean HideBottom; // 0x5D
		::System::Boolean HighlightCurrentEffect; // 0x5E
		::System::Boolean HideRoleCount; // 0x5F
		::System::Int32 BondId; // 0x60
		::System::Nullable_1<::System::Object*> StateOverride; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESFETTERSWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
