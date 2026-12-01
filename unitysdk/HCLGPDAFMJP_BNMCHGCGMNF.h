#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class HCLGPDAFMJP;
class NGFMJHDMBED;
namespace MoleMole { class AvatarShowSetting; }

#define HCLGPDAFMJP_BNMCHGCGMNF_OFCFHFBHCPE_OFFSET UNITYSDK_OFFSET(0x1461B550)
#define HCLGPDAFMJP_BNMCHGCGMNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1461B540)

inline static constexpr unsigned int HCLGPDAFMJP_BNMCHGCGMNF_TypeDefinitionIndex = 85523;

class HCLGPDAFMJP_BNMCHGCGMNF : public ::System::Object
{
public:
	::Foundation::AssetPath EMADFKGOFGD; // 0x10
	::NGFMJHDMBED* JPODPJDKNFJ; // 0x20
	::MoleMole::AvatarShowSetting* LKKLBOACHDF; // 0x28
	::HCLGPDAFMJP* FNBOEMNMCMG; // 0x30
	::System::Int32 NAOOJMBJMCH; // 0x38
	::System::Int32 OMIKGHPKMNM; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_BNMCHGCGMNF__CTOR_OFFSET))(this);
	}

	::System::Void OFCFHFBHCPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_BNMCHGCGMNF_OFCFHFBHCPE_OFFSET))(this);
	}
};
