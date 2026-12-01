#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class INOJAECPODC;
class OHGPBHJOKDA;
namespace MoleMole { class UIBidKingPrepRowWidgetController_Context; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_DHDIPBAOJEN_OFFSET UNITYSDK_OFFSET(0x1A9E7FA0)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_FBNKAJDNIOB_OFFSET UNITYSDK_OFFSET(0x1A9E78F0)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x1A9E78E0)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0x1A9E7880)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_NCLDICBMPON_OFFSET UNITYSDK_OFFSET(0x1A9E8070)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A9E7140)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A9E7680)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A9E71D0)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A9E74D0)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_SETDATA_OFFSET UNITYSDK_OFFSET(0x1A9E7600)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_SETSELECTED_OFFSET UNITYSDK_OFFSET(0x1A9E7C70)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A9E7D50)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9E7CF0)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A9E7D60)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A9E7DF0)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A9E7E80)
#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A9E7F10)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingPrepRowWidgetController_TypeDefinitionIndex = 86265;

	class UIBidKingPrepRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		static ::UnityEngine::Material** StaticGet_FNNFBGNFIME()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingPrepRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x47160);
		}
		static ::UnityEngine::Material** StaticGet_KJGABMLENBD()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingPrepRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x47168);
		}
		static ::System::Int32* StaticGet_GFOJBLKJJFG()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIBidKingPrepRowWidgetController_TypeDefinitionIndex)->GetStaticField(0x11730);
		}
		::OHGPBHJOKDA* _view; // 0x2B8
		::INOJAECPODC* EECHMKOOJGJ; // 0x2C0
		::System::Action_1<::System::Int32>* ALEODOGPBPB; // 0x2C8
		::System::Boolean AJBGAPBCNBN; // 0x2D0
		::System::Byte _padding0[0x7];
		::System::String* AEKGFEMHHLK; // 0x2D8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Int32 get_StageId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_GET_STAGEID_OFFSET))(this);
		}

		::System::Boolean get_IsLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_GET_ISLOCKED_OFFSET))(this);
		}

		::System::Void SetData(::MoleMole::UIBidKingPrepRowWidgetController_Context* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBidKingPrepRowWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_SETDATA_OFFSET))(this, context);
		}

		::System::Void SetSelected(::System::Boolean isSelected)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_SETSELECTED_OFFSET))(this, isSelected);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void DHDIPBAOJEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_DHDIPBAOJEN_OFFSET))(this);
		}

		::System::Void NCLDICBMPON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_NCLDICBMPON_OFFSET))(this);
		}

		::System::Void FBNKAJDNIOB(::System::Boolean LCLNLHLEPNG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_FBNKAJDNIOB_OFFSET))(this, LCLNLHLEPNG);
		}
	};
}
