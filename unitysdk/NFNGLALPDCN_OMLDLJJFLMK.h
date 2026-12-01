#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class NFNGLALPDCN;
namespace UnityEngine { class RectTransform; }

#define NFNGLALPDCN_OMLDLJJFLMK_LDHIGAMJDPJ_OFFSET UNITYSDK_OFFSET(0x14FE5110)
#define NFNGLALPDCN_OMLDLJJFLMK_LOCGNMDEHHF_OFFSET UNITYSDK_OFFSET(0x14FE4B10)
#define NFNGLALPDCN_OMLDLJJFLMK_PADECCMJAIN_OFFSET UNITYSDK_OFFSET(0x14FE4E10)
#define NFNGLALPDCN_OMLDLJJFLMK__CTOR_OFFSET UNITYSDK_OFFSET(0x14FE4B00)

inline static constexpr unsigned int NFNGLALPDCN_OMLDLJJFLMK_TypeDefinitionIndex = 42584;

class NFNGLALPDCN_OMLDLJJFLMK : public ::System::Object
{
public:
	::EBCLJGKEICM* GPNFBDPKLJD; // 0x10
	::UnityEngine::RectTransform* GEKHJFDHBAK; // 0x18
	::FBHGBBPGIDE* AHBPLEFJGDD; // 0x20
	::NFNGLALPDCN* FNBOEMNMCMG; // 0x28
	::System::Int32 IBGJHJEECLN; // 0x30
	::System::Int32 LFBAFPLCOEO; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNGLALPDCN_OMLDLJJFLMK__CTOR_OFFSET))(this);
	}

	::System::Void LOCGNMDEHHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNGLALPDCN_OMLDLJJFLMK_LOCGNMDEHHF_OFFSET))(this);
	}

	::System::Void PADECCMJAIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNGLALPDCN_OMLDLJJFLMK_PADECCMJAIN_OFFSET))(this);
	}

	::System::Void LDHIGAMJDPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNGLALPDCN_OMLDLJJFLMK_LDHIGAMJDPJ_OFFSET))(this);
	}
};
