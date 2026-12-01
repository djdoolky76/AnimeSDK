#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIIDPCHKCAD.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define MOLEMOLE_UICONTROLITEM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1BE3E900)
#define MOLEMOLE_UICONTROLITEM_EMMNMANLOIN_OFFSET UNITYSDK_OFFSET(0x1BE3EAA0)
#define MOLEMOLE_UICONTROLITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x1BE3E690)
#define MOLEMOLE_UICONTROLITEM_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1BE3F080)
#define MOLEMOLE_UICONTROLITEM_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1BE3EA30)
#define MOLEMOLE_UICONTROLITEM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x1BE3F070)
#define MOLEMOLE_UICONTROLITEM_ISMATCH_OFFSET UNITYSDK_OFFSET(0x1BE3E360)
#define MOLEMOLE_UICONTROLITEM_LFCIIGEBLMJ_OFFSET UNITYSDK_OFFSET(0x1BE3EE90)
#define MOLEMOLE_UICONTROLITEM_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x1BE3E730)
#define MOLEMOLE_UICONTROLITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE3E8F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIControlItem_TypeDefinitionIndex = 75914;

	class UIControlItem : public ::System::Object
	{
	public:
		::System::String* ExportName; // 0x10
		::HIIDPCHKCAD ExportType; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Object* ExportObject; // 0x20
		::System::String* CustomExportTypeName; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLITEM__CTOR_OFFSET))(this);
		}

		::System::Boolean IsMatch(::System::String* GEHLGMNBNFI)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLITEM_ISMATCH_OFFSET))(this, GEHLGMNBNFI);
		}

		::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLITEM_EQUALS_OFFSET))(this, CCPFNEJPEPE);
		}

		::MoleMole::UIControlItem* DFKGBHLNJNB()
		{
			return ((::MoleMole::UIControlItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLITEM_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Boolean PAHJGAJIPPK(::MoleMole::UIControlItem* AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlItem*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLITEM_PAHJGAJIPPK_OFFSET))(this, AKKLNKEOECJ);
		}

		static ::System::Boolean GCBMLKHCMPC(::MoleMole::UIControlItem* BIEMAHMEEOM, ::MoleMole::UIControlItem* KHENOEGPMPK)
		{
			return ((::System::Boolean(*)(::MoleMole::UIControlItem*, ::MoleMole::UIControlItem*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLITEM_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
		}

		::System::Void EMMNMANLOIN(::System::Boolean JNALAKDNCJL, ::UnityEngine::GameObject* NNMAMNEJJAL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLITEM_EMMNMANLOIN_OFFSET))(this, JNALAKDNCJL, NNMAMNEJJAL);
		}

		::UnityEngine::GameObject* LFCIIGEBLMJ()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLITEM_LFCIIGEBLMJ_OFFSET))(this);
		}

		::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLITEM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::System::Boolean FCJEACJMACP(::MoleMole::UIControlItem* BIEMAHMEEOM, ::MoleMole::UIControlItem* KHENOEGPMPK)
		{
			return ((::System::Boolean(*)(::MoleMole::UIControlItem*, ::MoleMole::UIControlItem*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICONTROLITEM_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
		}
	};
}
