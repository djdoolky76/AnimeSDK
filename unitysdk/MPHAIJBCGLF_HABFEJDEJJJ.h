#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIAvatar; }
namespace System { class Action; }

#define MPHAIJBCGLF_HABFEJDEJJJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14F88860)
#define MPHAIJBCGLF_HABFEJDEJJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14F88850)

inline static constexpr unsigned int MPHAIJBCGLF_HABFEJDEJJJ_TypeDefinitionIndex = 54012;

class MPHAIJBCGLF_HABFEJDEJJJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHAIJBCGLF_HABFEJDEJJJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigUIAvatar* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIAvatar*))((::PBYTE)hIl2Cpp + MPHAIJBCGLF_HABFEJDEJJJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
