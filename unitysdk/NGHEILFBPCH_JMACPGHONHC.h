#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRoleSelectPageContext; }
namespace System { class Action; }

#define NGHEILFBPCH_JMACPGHONHC_AIOEEGGHPAI_OFFSET UNITYSDK_OFFSET(0x140DDA10)
#define NGHEILFBPCH_JMACPGHONHC__CTOR_OFFSET UNITYSDK_OFFSET(0x140DDA00)

inline static constexpr unsigned int NGHEILFBPCH_JMACPGHONHC_TypeDefinitionIndex = 47741;

class NGHEILFBPCH_JMACPGHONHC : public ::System::Object
{
public:
	::System::Action* FKKFMDDKCCF; // 0x10
	::MoleMole::UIRoleSelectPageContext* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JMACPGHONHC__CTOR_OFFSET))(this);
	}

	::System::Void AIOEEGGHPAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JMACPGHONHC_AIOEEGGHPAI_OFFSET))(this);
	}
};
