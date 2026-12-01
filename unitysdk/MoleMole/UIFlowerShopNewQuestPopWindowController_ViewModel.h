#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class KNNCJLEMCJA;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GOCCJOEPPPC_1;

#define MOLEMOLE_UIFLOWERSHOPNEWQUESTPOPWINDOWCONTROLLER_VIEWMODEL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1AA11B10)
#define MOLEMOLE_UIFLOWERSHOPNEWQUESTPOPWINDOWCONTROLLER_VIEWMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA11B00)

namespace MoleMole
{
	inline static constexpr unsigned int UIFlowerShopNewQuestPopWindowController_ViewModel_TypeDefinitionIndex = 91297;

	class UIFlowerShopNewQuestPopWindowController_ViewModel : public ::NDJMLGEEHAC
	{
	public:
		::GOCCJOEPPPC_1<::System::Collections::Generic::List_1<::System::Int32>*>* CustomQuestIDs; // 0x88

		::System::Void _ctor(::KNNCJLEMCJA* autoDisposePool)
		{
			return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERSHOPNEWQUESTPOPWINDOWCONTROLLER_VIEWMODEL__CTOR_OFFSET))(this, autoDisposePool);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERSHOPNEWQUESTPOPWINDOWCONTROLLER_VIEWMODEL_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
