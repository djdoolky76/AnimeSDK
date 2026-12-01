#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
namespace MoleMole { class NotificationBadge; }
namespace System { class String; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }

#define DGKABEHCFMC_PMENLBFEGGF_GDBCAFDBOHI_OFFSET UNITYSDK_OFFSET(0x19A13A30)
#define DGKABEHCFMC_PMENLBFEGGF_MBCHPOEEPPH_OFFSET UNITYSDK_OFFSET(0x19A139B0)
#define DGKABEHCFMC_PMENLBFEGGF__CTOR_OFFSET UNITYSDK_OFFSET(0x19A139F0)

inline static constexpr unsigned int DGKABEHCFMC_PMENLBFEGGF_TypeDefinitionIndex = 67472;

class DGKABEHCFMC_PMENLBFEGGF : public ::System::Object
{
public:
	::MoleMole::NotificationBadge* COPCDOCJJOP; // 0x10
	::MoleMole::NotificationBadge* EPCEGMMPMJH; // 0x18
	::JCDKDPFBJEG* CDBPGMMLGIP; // 0x20
	::Il2CppArray<::System::Int32>* MPCPGKOMKBG; // 0x28
	::UnityEngine::GameObject* JFBNEDKHGCM; // 0x30
	::UnityEngine::CanvasGroup* FHGNMNFCBPM; // 0x38
	::EBCLJGKEICM* MOPCBEOHNOI; // 0x40
	::FBHGBBPGIDE* DMCJDAIOONG; // 0x48
	::JCDKDPFBJEG* AHABKEHNCED; // 0x50
	::JCDKDPFBJEG* EANKDGILIKM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKABEHCFMC_PMENLBFEGGF__CTOR_OFFSET))(this);
	}

	::System::Void MBCHPOEEPPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKABEHCFMC_PMENLBFEGGF_MBCHPOEEPPH_OFFSET))(this);
	}

	::System::Single GDBCAFDBOHI(::System::String* BADAIBACNDN, ::System::String* AOPBCKOIKIN)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DGKABEHCFMC_PMENLBFEGGF_GDBCAFDBOHI_OFFSET))(this, BADAIBACNDN, AOPBCKOIKIN);
	}
};
