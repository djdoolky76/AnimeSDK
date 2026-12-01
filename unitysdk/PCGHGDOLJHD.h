#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIUrbanMapCollectListRowWidgetContext; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
template <typename T> class IPPLCLPPPNI_1;

#define PCGHGDOLJHD_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x18020B80)
#define PCGHGDOLJHD_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x180206E0)
#define PCGHGDOLJHD_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x18020730)
#define PCGHGDOLJHD_PEEJAFGOMLL_OFFSET UNITYSDK_OFFSET(0x18020C50)
#define PCGHGDOLJHD_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x18020380)
#define PCGHGDOLJHD__CTOR_OFFSET UNITYSDK_OFFSET(0x18020680)

inline static constexpr unsigned int PCGHGDOLJHD_TypeDefinitionIndex = 76248;

class PCGHGDOLJHD
{
public:
	::IPPLCLPPPNI_1<::System::Collections::Generic::IList_1<::MoleMole::UIUrbanMapCollectListRowWidgetContext*>*>* GIHCJPNNCDH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGHGDOLJHD__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PCGHGDOLJHD_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PCGHGDOLJHD_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::IList_1<::MoleMole::UIUrbanMapCollectListRowWidgetContext*>* FDHHAKKGFEH()
	{
		return ((::System::Collections::Generic::IList_1<::MoleMole::UIUrbanMapCollectListRowWidgetContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGHGDOLJHD_FDHHAKKGFEH_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* DHBEGCGNEJI()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGHGDOLJHD_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::Int32 PEEJAFGOMLL(::MoleMole::UIUrbanMapCollectListRowWidgetContext* CLNKAKKJGIA, ::MoleMole::UIUrbanMapCollectListRowWidgetContext* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIUrbanMapCollectListRowWidgetContext*, ::MoleMole::UIUrbanMapCollectListRowWidgetContext*))((::PBYTE)hIl2Cpp + PCGHGDOLJHD_PEEJAFGOMLL_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
