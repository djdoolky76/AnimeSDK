#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRoleInfoDataContext; }
namespace System { class Action; }

#define NGHEILFBPCH_AKDNHCLEBMO_CDBNMGEKCIA_OFFSET UNITYSDK_OFFSET(0x140DD630)
#define NGHEILFBPCH_AKDNHCLEBMO__CTOR_OFFSET UNITYSDK_OFFSET(0x140DD620)

inline static constexpr unsigned int NGHEILFBPCH_AKDNHCLEBMO_TypeDefinitionIndex = 47788;

class NGHEILFBPCH_AKDNHCLEBMO : public ::System::Object
{
public:
	::System::Action* FKKFMDDKCCF; // 0x10
	::MoleMole::UIRoleInfoDataContext* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_AKDNHCLEBMO__CTOR_OFFSET))(this);
	}

	::System::Void CDBNMGEKCIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_AKDNHCLEBMO_CDBNMGEKCIA_OFFSET))(this);
	}
};
