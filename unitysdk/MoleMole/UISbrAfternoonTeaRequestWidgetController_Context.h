#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class OPPLKAFONEL_FHJJGBFKHJG;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UISBRAFTERNOONTEAREQUESTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x182E4020)

namespace MoleMole
{
	inline static constexpr unsigned int UISbrAfternoonTeaRequestWidgetController_Context_TypeDefinitionIndex = 87896;

	class UISbrAfternoonTeaRequestWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OPPLKAFONEL_FHJJGBFKHJG* ParticipantData; // 0x28
		::OFFOKECEPFF_1<::System::Collections::Generic::HashSet_1<::System::Int32>*>* SelectedFoodTags; // 0x30
		::System::Int32 ParticipantIndex; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEAREQUESTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
