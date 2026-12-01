#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class EBCLJGKEICM;
namespace MoleMole { class UIBaseScenePageController; }

#define IEHHKEHFNGN_GIPNKACPGPE_OFFSET UNITYSDK_OFFSET(0x1C743EA0)
#define IEHHKEHFNGN_OJPFGCPJMPE_OFFSET UNITYSDK_OFFSET(0x1C744A40)
#define IEHHKEHFNGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C743E90)

inline static constexpr unsigned int IEHHKEHFNGN_TypeDefinitionIndex = 57866;

class IEHHKEHFNGN : public ::System::Object
{
public:
	::MoleMole::UIBaseScenePageController* HLMMCKCJLPN; // 0x10

	::System::Void _ctor(::MoleMole::UIBaseScenePageController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseScenePageController*))((::PBYTE)hIl2Cpp + IEHHKEHFNGN__CTOR_OFFSET))(this, HLMMCKCJLPN);
	}

	::System::Boolean GIPNKACPGPE(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + IEHHKEHFNGN_GIPNKACPGPE_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Boolean OJPFGCPJMPE(::MoleMole::InputActionEvent APKNHGCKHGJ, ::EBCLJGKEICM* PMEANEGJPOP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + IEHHKEHFNGN_OJPFGCPJMPE_OFFSET))(this, APKNHGCKHGJ, PMEANEGJPOP);
	}
};
