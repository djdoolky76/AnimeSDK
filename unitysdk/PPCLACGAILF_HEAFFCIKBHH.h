#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPCLACGAILF;
namespace System { class Action; }

#define PPCLACGAILF_HEAFFCIKBHH_LBHDEKBPGPB_OFFSET UNITYSDK_OFFSET(0x1FF9DEC0)
#define PPCLACGAILF_HEAFFCIKBHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1FF9DEB0)

inline static constexpr unsigned int PPCLACGAILF_HEAFFCIKBHH_TypeDefinitionIndex = 42255;

class PPCLACGAILF_HEAFFCIKBHH : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::PPCLACGAILF* FNBOEMNMCMG; // 0x18
	::System::UInt32 PCPLKGCCHKJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCLACGAILF_HEAFFCIKBHH__CTOR_OFFSET))(this);
	}

	::System::Void LBHDEKBPGPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCLACGAILF_HEAFFCIKBHH_LBHDEKBPGPB_OFFSET))(this);
	}
};
