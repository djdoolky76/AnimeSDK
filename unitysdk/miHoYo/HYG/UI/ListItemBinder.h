#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_LISTITEMBINDER_ADDITEM_1_OFFSET UNITYSDK_OFFSET(0xC80C0E0)
#define MIHOYO_HYG_UI_LISTITEMBINDER_ADDITEM_OFFSET UNITYSDK_OFFSET(0xC80BFC0)
#define MIHOYO_HYG_UI_LISTITEMBINDER_AWAKE_OFFSET UNITYSDK_OFFSET(0xC80C240)
#define MIHOYO_HYG_UI_LISTITEMBINDER_GETITEM_OFFSET UNITYSDK_OFFSET(0xC80C420)
#define MIHOYO_HYG_UI_LISTITEMBINDER_GET_ITEMTRANS_OFFSET UNITYSDK_OFFSET(0xC80C410)
#define MIHOYO_HYG_UI_LISTITEMBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0xC80C3F0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ListItemBinder_TypeDefinitionIndex = 14411;

	class ListItemBinder : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _autoHide; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* _itemTrans; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LISTITEMBINDER__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectTransform* AddItem(::System::Int32 A49D34EC4D431153, ::System::Boolean E64A5BA1E42D72B1)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LISTITEMBINDER_ADDITEM_OFFSET))(this, A49D34EC4D431153, E64A5BA1E42D72B1);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LISTITEMBINDER_AWAKE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* AddItem_1(::UnityEngine::RectTransform* A10143C709BB3C3D, ::System::Boolean E64A5BA1E42D72B1)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LISTITEMBINDER_ADDITEM_1_OFFSET))(this, A10143C709BB3C3D, E64A5BA1E42D72B1);
		}

		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* get_itemTrans()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LISTITEMBINDER_GET_ITEMTRANS_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GetItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LISTITEMBINDER_GETITEM_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
