#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MFJKOMANMFD_KHJDANILJIP;
namespace MoleMole { class ConfigRoleAvatarIcon; }

#define MFJKOMANMFD_IHMKLJFOHOJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14F52C30)
#define MFJKOMANMFD_IHMKLJFOHOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14F52C20)

inline static constexpr unsigned int MFJKOMANMFD_IHMKLJFOHOJ_TypeDefinitionIndex = 39303;

class MFJKOMANMFD_IHMKLJFOHOJ : public ::System::Object
{
public:
	::MFJKOMANMFD_KHJDANILJIP* JOKIHLJDNPP; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJKOMANMFD_IHMKLJFOHOJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigRoleAvatarIcon* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigRoleAvatarIcon*))((::PBYTE)hIl2Cpp + MFJKOMANMFD_IHMKLJFOHOJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
