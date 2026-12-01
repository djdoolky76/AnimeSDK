#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/UITextStyleMatchCondition.h"
#include "unitysdk/MoleMole/Config/UITextStyleParams.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MCBNCOBPPCI.h"

namespace System { class String; }

#define IOAOEMHNLOH_ACGNGHGFHHM_OFFSET UNITYSDK_OFFSET(0x1CB47050)
#define IOAOEMHNLOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB47040)

inline static constexpr unsigned int IOAOEMHNLOH_TypeDefinitionIndex = 67693;

class IOAOEMHNLOH : public ::System::Object
{
public:
	::MoleMole::Config::UITextStyleMatchCondition CDAAIFNAIMO; // 0x10
	::System::String* COKBBAGPLDA; // 0x28
	::System::Int32 OALPHKGDMFJ; // 0x30
	::MoleMole::Config::UITextStyleParams CKLGGBLFDBP; // 0x34
	::System::Int32 IBCFHHIGMCB; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAOEMHNLOH__CTOR_OFFSET))(this);
	}

	::System::Boolean ACGNGHGFHHM(::MCBNCOBPPCI& JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MCBNCOBPPCI&))((::PBYTE)hIl2Cpp + IOAOEMHNLOH_ACGNGHGFHHM_OFFSET))(this, JFOCNGJBBPF);
	}
};
