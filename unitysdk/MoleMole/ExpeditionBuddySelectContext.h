#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EFINHAFDNMN;
class FHLJBGHJMBN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_EXPEDITIONBUDDYSELECTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2CFAD0)

namespace MoleMole
{
	inline static constexpr unsigned int ExpeditionBuddySelectContext_TypeDefinitionIndex = 48563;

	class ExpeditionBuddySelectContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::FHLJBGHJMBN*>* MemberSlots; // 0x28
		::EFINHAFDNMN* LayerData; // 0x30
		::System::Int32 selectIndex; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EXPEDITIONBUDDYSELECTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
