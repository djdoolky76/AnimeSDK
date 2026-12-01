#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNBAMFKFPLL;
namespace System { class Action; }

#define NLIHOEHICEJ_MNEIFAJHFAB_BLGKGEJOGOD_OFFSET UNITYSDK_OFFSET(0x12A2A720)
#define NLIHOEHICEJ_MNEIFAJHFAB__CTOR_OFFSET UNITYSDK_OFFSET(0x12A2A710)

inline static constexpr unsigned int NLIHOEHICEJ_MNEIFAJHFAB_TypeDefinitionIndex = 39424;

class NLIHOEHICEJ_MNEIFAJHFAB : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_MNEIFAJHFAB__CTOR_OFFSET))(this);
	}

	::System::Void BLGKGEJOGOD(::BNBAMFKFPLL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BNBAMFKFPLL*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_MNEIFAJHFAB_BLGKGEJOGOD_OFFSET))(this, KGJJFADDCOI);
	}
};
