#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UI/FlowerShop/ESlotType.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { class String; }
template <typename T> class GOCCJOEPPPC_1;

#define EHMIBDJAJDL_ALJEOGGLAPI_OFFSET UNITYSDK_OFFSET(0x17189B80)
#define EHMIBDJAJDL_CPJHNPDNGFD_OFFSET UNITYSDK_OFFSET(0x17189BA0)
#define EHMIBDJAJDL_EDNCOEFKIEH_OFFSET UNITYSDK_OFFSET(0x17189BC0)
#define EHMIBDJAJDL_EKGCAPNFCDD_OFFSET UNITYSDK_OFFSET(0x17189BB0)
#define EHMIBDJAJDL_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x17189B90)
#define EHMIBDJAJDL_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17189A80)
#define EHMIBDJAJDL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17189A90)
#define EHMIBDJAJDL__CTOR_OFFSET UNITYSDK_OFFSET(0x17189B70)

inline static constexpr unsigned int EHMIBDJAJDL_TypeDefinitionIndex = 89545;

class EHMIBDJAJDL : public ::NDJMLGEEHAC
{
public:
	::GOCCJOEPPPC_1<::System::String*>* _BBFECCNLGFI_k__BackingField; // 0x88
	::GOCCJOEPPPC_1<::System::String*>* _KANFADFGACO_k__BackingField; // 0x90
	::GOCCJOEPPPC_1<::MoleMole::UI::FlowerShop::ESlotType>* _ABMNDEFGAFC_k__BackingField; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMIBDJAJDL__CTOR_OFFSET))(this);
	}

	::GOCCJOEPPPC_1<::System::String*>* get_Name()
	{
		return ((::GOCCJOEPPPC_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMIBDJAJDL_GET_NAME_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMIBDJAJDL_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void ALJEOGGLAPI(::GOCCJOEPPPC_1<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GOCCJOEPPPC_1<::System::String*>*))((::PBYTE)hIl2Cpp + EHMIBDJAJDL_ALJEOGGLAPI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FJGJHGNACKK(::GOCCJOEPPPC_1<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GOCCJOEPPPC_1<::System::String*>*))((::PBYTE)hIl2Cpp + EHMIBDJAJDL_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::GOCCJOEPPPC_1<::System::String*>* CPJHNPDNGFD()
	{
		return ((::GOCCJOEPPPC_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMIBDJAJDL_CPJHNPDNGFD_OFFSET))(this);
	}

	::System::Void EKGCAPNFCDD(::GOCCJOEPPPC_1<::MoleMole::UI::FlowerShop::ESlotType>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GOCCJOEPPPC_1<::MoleMole::UI::FlowerShop::ESlotType>*))((::PBYTE)hIl2Cpp + EHMIBDJAJDL_EKGCAPNFCDD_OFFSET))(this, HNKPIJBBEMN);
	}

	::GOCCJOEPPPC_1<::MoleMole::UI::FlowerShop::ESlotType>* EDNCOEFKIEH()
	{
		return ((::GOCCJOEPPPC_1<::MoleMole::UI::FlowerShop::ESlotType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMIBDJAJDL_EDNCOEFKIEH_OFFSET))(this);
	}
};
