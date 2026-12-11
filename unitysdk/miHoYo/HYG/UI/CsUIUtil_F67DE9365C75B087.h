#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_CSUIUTIL_F67DE9365C75B087_F5B9E94716429963_OFFSET UNITYSDK_OFFSET(0xC313790)
#define MIHOYO_HYG_UI_CSUIUTIL_F67DE9365C75B087__CTOR_OFFSET UNITYSDK_OFFSET(0xC2FADC0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_F67DE9365C75B087_TypeDefinitionIndex = 12251;

	class CsUIUtil_F67DE9365C75B087 : public ::System::Object
	{
	public:
		::System::Object* E9A0623BF57EBCD1; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F3750C4E81B54C2E; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_F67DE9365C75B087__CTOR_OFFSET))(this);
		}

		::System::Void F5B9E94716429963()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_F67DE9365C75B087_F5B9E94716429963_OFFSET))(this);
		}
	};
}
