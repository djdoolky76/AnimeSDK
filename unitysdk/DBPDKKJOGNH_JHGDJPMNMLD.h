#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBPDKKJOGNH;
namespace MoleMole { class UICreateRoleNameDialogPopWindowController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DBPDKKJOGNH_JHGDJPMNMLD_AODHCNCODLM_OFFSET UNITYSDK_OFFSET(0x142EEB80)
#define DBPDKKJOGNH_JHGDJPMNMLD_HGJPFJBMHOF_OFFSET UNITYSDK_OFFSET(0x142EE660)
#define DBPDKKJOGNH_JHGDJPMNMLD_HKKGGHGGFNN_OFFSET UNITYSDK_OFFSET(0x142EE380)
#define DBPDKKJOGNH_JHGDJPMNMLD_LLNPKNFHDDP_OFFSET UNITYSDK_OFFSET(0x142EE7D0)
#define DBPDKKJOGNH_JHGDJPMNMLD_LMBKAGOKLEP_OFFSET UNITYSDK_OFFSET(0x142EE550)
#define DBPDKKJOGNH_JHGDJPMNMLD__CTOR_OFFSET UNITYSDK_OFFSET(0x142EE370)

inline static constexpr unsigned int DBPDKKJOGNH_JHGDJPMNMLD_TypeDefinitionIndex = 60989;

class DBPDKKJOGNH_JHGDJPMNMLD : public ::System::Object
{
public:
	::DBPDKKJOGNH* FNBOEMNMCMG; // 0x10
	::MoleMole::UICreateRoleNameDialogPopWindowController* DMJOJBJNPNJ; // 0x18
	::System::Action_1<::System::Boolean>* KMECDLDDEBF; // 0x20
	::System::Action* ACODFGONEJA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_JHGDJPMNMLD__CTOR_OFFSET))(this);
	}

	::System::Void HKKGGHGGFNN(::System::Boolean AJBMMKIDDDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_JHGDJPMNMLD_HKKGGHGGFNN_OFFSET))(this, AJBMMKIDDDI);
	}

	::System::Void LMBKAGOKLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_JHGDJPMNMLD_LMBKAGOKLEP_OFFSET))(this);
	}

	::System::Void HGJPFJBMHOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_JHGDJPMNMLD_HGJPFJBMHOF_OFFSET))(this);
	}

	::System::Void LLNPKNFHDDP(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_JHGDJPMNMLD_LLNPKNFHDDP_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void AODHCNCODLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_JHGDJPMNMLD_AODHCNCODLM_OFFSET))(this);
	}
};
