#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/OpenStateType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class FuncItemBinding; }

#define MIHOYO_HYG_MONOPHONEFUNCITEMBINDING_GETITEMBYCFG_OFFSET UNITYSDK_OFFSET(0xB70F7A0)
#define MIHOYO_HYG_MONOPHONEFUNCITEMBINDING_GETPARENTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB70F920)
#define MIHOYO_HYG_MONOPHONEFUNCITEMBINDING_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB70FA70)
#define MIHOYO_HYG_MONOPHONEFUNCITEMBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0xB70FBC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoPhoneFuncItemBinding_TypeDefinitionIndex = 8532;

	class MonoPhoneFuncItemBinding : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::FuncItemBinding*>* funcItems; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOPHONEFUNCITEMBINDING__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::FuncItemBinding* GetItemByCfg(::Proto::OpenStateType F563FE69D0AC9CC6)
		{
			return ((::miHoYo::HYG::FuncItemBinding*(*)(::PVOID, ::Proto::OpenStateType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOPHONEFUNCITEMBINDING_GETITEMBYCFG_OFFSET))(this, F563FE69D0AC9CC6);
		}

		::UnityEngine::Transform* GetParentTransform(::Proto::OpenStateType F563FE69D0AC9CC6)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::Proto::OpenStateType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOPHONEFUNCITEMBINDING_GETPARENTTRANSFORM_OFFSET))(this, F563FE69D0AC9CC6);
		}

		::UnityEngine::Transform* GetTransform(::Proto::OpenStateType F563FE69D0AC9CC6)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::Proto::OpenStateType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOPHONEFUNCITEMBINDING_GETTRANSFORM_OFFSET))(this, F563FE69D0AC9CC6);
		}
	};
}
