#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRigidbody; }

#define MOLEMOLE_UIRIGIDBODY_FKMBNPOHMHB_LKNOMNBMDFL_OFFSET UNITYSDK_OFFSET(0x1A1F3390)
#define MOLEMOLE_UIRIGIDBODY_FKMBNPOHMHB_OCIFBNGIDFC_OFFSET UNITYSDK_OFFSET(0x1A1F3230)
#define MOLEMOLE_UIRIGIDBODY_FKMBNPOHMHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1F3220)

namespace MoleMole
{
	inline static constexpr unsigned int UIRigidbody_FKMBNPOHMHB_TypeDefinitionIndex = 74102;

	class UIRigidbody_FKMBNPOHMHB : public ::System::Object
	{
	public:
		::MoleMole::UIRigidbody* FNBOEMNMCMG; // 0x10
		::System::Single FMFNCMCILOL; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_FKMBNPOHMHB__CTOR_OFFSET))(this);
		}

		::System::Void OCIFBNGIDFC(::System::Single ONFHHJELJBN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_FKMBNPOHMHB_OCIFBNGIDFC_OFFSET))(this, ONFHHJELJBN);
		}

		::System::Single LKNOMNBMDFL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_FKMBNPOHMHB_LKNOMNBMDFL_OFFSET))(this);
		}
	};
}
