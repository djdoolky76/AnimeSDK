#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"

namespace MoleMole { class UIBangkovItemInfoWidgetController; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define LFMIECOHMBM_BHJNJKJFJID_OFFSET UNITYSDK_OFFSET(0x15D82810)
#define LFMIECOHMBM_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x15D83A30)
#define LFMIECOHMBM_COMOMMCADNI_OFFSET UNITYSDK_OFFSET(0x15D82550)
#define LFMIECOHMBM_MLNMBKFOKFB_OFFSET UNITYSDK_OFFSET(0x15D833C0)
#define LFMIECOHMBM_PCGHIKDCAIJ_OFFSET UNITYSDK_OFFSET(0x15D83880)
#define LFMIECOHMBM_PIEFJPFBJOL_OFFSET UNITYSDK_OFFSET(0x15D828B0)
#define LFMIECOHMBM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D82480)

inline static constexpr unsigned int LFMIECOHMBM_TypeDefinitionIndex = 89110;

class LFMIECOHMBM : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::MoleMole::UIBangkovItemInfoWidgetController*>** StaticGet_MFGGCCMCBCD()
	{
		return (::System::Collections::Generic::HashSet_1<::MoleMole::UIBangkovItemInfoWidgetController*>**)Il2CppClass::FromTypeDefinitionIndex(LFMIECOHMBM_TypeDefinitionIndex)->GetStaticField(0x54270);
	}
	static ::System::Int32* StaticGet_HEEKNPLCFGH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LFMIECOHMBM_TypeDefinitionIndex)->GetStaticField(0x15200);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFMIECOHMBM__CCTOR_OFFSET))();
	}

	static ::System::Void COMOMMCADNI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFMIECOHMBM_COMOMMCADNI_OFFSET))();
	}

	static ::System::Boolean BHJNJKJFJID()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LFMIECOHMBM_BHJNJKJFJID_OFFSET))();
	}

	static ::System::Boolean PIEFJPFBJOL(::System::Collections::Generic::IList_1<::UnityEngine::EventSystems::RaycastResult>* PJFNOHMANGG)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::UnityEngine::EventSystems::RaycastResult>*))((::PBYTE)hIl2Cpp + LFMIECOHMBM_PIEFJPFBJOL_OFFSET))(PJFNOHMANGG);
	}

	static ::System::Boolean MLNMBKFOKFB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LFMIECOHMBM_MLNMBKFOKFB_OFFSET))();
	}

	static ::System::Void PCGHIKDCAIJ(::MoleMole::UIBangkovItemInfoWidgetController* FMEJGAHPNPM)
	{
		return ((::System::Void(*)(::MoleMole::UIBangkovItemInfoWidgetController*))((::PBYTE)hIl2Cpp + LFMIECOHMBM_PCGHIKDCAIJ_OFFSET))(FMEJGAHPNPM);
	}

	static ::System::Void CBKLCIHLEOA(::MoleMole::UIBangkovItemInfoWidgetController* FMEJGAHPNPM)
	{
		return ((::System::Void(*)(::MoleMole::UIBangkovItemInfoWidgetController*))((::PBYTE)hIl2Cpp + LFMIECOHMBM_CBKLCIHLEOA_OFFSET))(FMEJGAHPNPM);
	}
};
