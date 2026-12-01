#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCommonEntityAnimEvents; }
namespace System { class Action; }
namespace System { class String; }

#define NGJCCGKHPEO_JBFNJDCKCPP_COAFGNOJLGF_OFFSET UNITYSDK_OFFSET(0x15213E40)
#define NGJCCGKHPEO_JBFNJDCKCPP__CTOR_OFFSET UNITYSDK_OFFSET(0x15213E30)

inline static constexpr unsigned int NGJCCGKHPEO_JBFNJDCKCPP_TypeDefinitionIndex = 90030;

class NGJCCGKHPEO_JBFNJDCKCPP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::String* GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_JBFNJDCKCPP__CTOR_OFFSET))(this);
	}

	::System::Void COAFGNOJLGF(::MoleMole::Config::ConfigCommonEntityAnimEvents* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCommonEntityAnimEvents*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_JBFNJDCKCPP_COAFGNOJLGF_OFFSET))(this, HBJOMBHDEDL);
	}
};
