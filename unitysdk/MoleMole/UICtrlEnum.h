#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UICTRLENUM_GET_CTRLID_OFFSET UNITYSDK_OFFSET(0x1A9F9D90)
#define MOLEMOLE_UICTRLENUM_SET_CTRLID_OFFSET UNITYSDK_OFFSET(0x1A9F9CE0)
#define MOLEMOLE_UICTRLENUM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9F9CD0)

namespace MoleMole
{
	inline static constexpr unsigned int UICtrlEnum_TypeDefinitionIndex = 74708;

	class UICtrlEnum : public ::System::Object
	{
	public:
		::System::String* _ctrlName; // 0x10

		::System::Void _ctor(::GILMMOMHFOJ IMCGCJCMEPO)
		{
			return ((::System::Void(*)(::PVOID, ::GILMMOMHFOJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UICTRLENUM__CTOR_OFFSET))(this, IMCGCJCMEPO);
		}

		::GILMMOMHFOJ get_CtrlId()
		{
			return ((::GILMMOMHFOJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICTRLENUM_GET_CTRLID_OFFSET))(this);
		}

		::System::Void set_CtrlId(::GILMMOMHFOJ HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::GILMMOMHFOJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UICTRLENUM_SET_CTRLID_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
