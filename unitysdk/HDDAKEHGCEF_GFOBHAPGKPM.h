#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/Config/ShaderCustomType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LD_CallCameraEffect_CallType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HDDAKEHGCEF_GFOBHAPGKPM_JDODKBCEMGD_OFFSET UNITYSDK_OFFSET(0x1461C8B0)
#define HDDAKEHGCEF_GFOBHAPGKPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1461C8A0)

inline static constexpr unsigned int HDDAKEHGCEF_GFOBHAPGKPM_TypeDefinitionIndex = 43092;

class HDDAKEHGCEF_GFOBHAPGKPM : public ::System::Object
{
public:
	::System::String* HPIGKIMCJNM; // 0x10
	::System::String* HFBEFKKIPJA; // 0x18
	::EFOGHJBMEJN BALFMAJNOPK; // 0x20
	::System::Boolean MCBLMLPMMHB; // 0x50
	::System::Boolean BLGDGBDENBJ; // 0x51
	::System::Byte _padding0[0x2];
	::MoleMole::Config::ShaderCustomType AOGPPPCOCMP; // 0x54
	::MoleMole::Config::ScreenEffectType JECHJIDHEIL; // 0x58
	::MoleMole::FlowCanvas::Nodes::LD_CallCameraEffect_CallType CDEMCHONELK; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDAKEHGCEF_GFOBHAPGKPM__CTOR_OFFSET))(this);
	}

	::System::Void JDODKBCEMGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDAKEHGCEF_GFOBHAPGKPM_JDODKBCEMGD_OFFSET))(this);
	}
};
