#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRoleInfoDataContext; }
namespace System { class Action; }

#define NGHEILFBPCH_LJAKIHJIKDD_CDAGDHHMLOD_OFFSET UNITYSDK_OFFSET(0x10D7AC00)
#define NGHEILFBPCH_LJAKIHJIKDD__CTOR_OFFSET UNITYSDK_OFFSET(0x10D7ABF0)

inline static constexpr unsigned int NGHEILFBPCH_LJAKIHJIKDD_TypeDefinitionIndex = 47758;

class NGHEILFBPCH_LJAKIHJIKDD : public ::System::Object
{
public:
	::MoleMole::UIRoleInfoDataContext* JFOCNGJBBPF; // 0x10
	::System::Action* FKKFMDDKCCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_LJAKIHJIKDD__CTOR_OFFSET))(this);
	}

	::System::Void CDAGDHHMLOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_LJAKIHJIKDD_CDAGDHHMLOD_OFFSET))(this);
	}
};
