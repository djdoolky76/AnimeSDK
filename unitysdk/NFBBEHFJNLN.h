#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EAvatarSkillType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NFBBEHFJNLN_AOOMBCFKJPM.h"

class OMAEGAOCBAK;

#define NFBBEHFJNLN_GLAMGLKKBPF_OFFSET UNITYSDK_OFFSET(0x1354DDC0)
#define NFBBEHFJNLN_IELENIHLHDI_OFFSET UNITYSDK_OFFSET(0x1354E010)

inline static constexpr unsigned int NFBBEHFJNLN_TypeDefinitionIndex = 73138;

class NFBBEHFJNLN : public ::System::Object
{
public:
	static ::System::Int32 GLAMGLKKBPF(::System::Int32 NAOOJMBJMCH, ::OMAEGAOCBAK* LLPMBGMJFLN, ::Share::EAvatarSkillType AJCMKGELHAN)
	{
		return ((::System::Int32(*)(::System::Int32, ::OMAEGAOCBAK*, ::Share::EAvatarSkillType))((::PBYTE)hIl2Cpp + NFBBEHFJNLN_GLAMGLKKBPF_OFFSET))(NAOOJMBJMCH, LLPMBGMJFLN, AJCMKGELHAN);
	}

	static ::NFBBEHFJNLN_AOOMBCFKJPM IELENIHLHDI(::System::Int32 NAOOJMBJMCH, ::OMAEGAOCBAK* LLPMBGMJFLN, ::Share::EAvatarSkillType AJCMKGELHAN)
	{
		return ((::NFBBEHFJNLN_AOOMBCFKJPM(*)(::System::Int32, ::OMAEGAOCBAK*, ::Share::EAvatarSkillType))((::PBYTE)hIl2Cpp + NFBBEHFJNLN_IELENIHLHDI_OFFSET))(NAOOJMBJMCH, LLPMBGMJFLN, AJCMKGELHAN);
	}
};
