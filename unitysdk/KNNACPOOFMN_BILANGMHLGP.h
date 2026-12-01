#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNNACPOOFMN;

#define KNNACPOOFMN_BILANGMHLGP_NOKAOMIGMPB_OFFSET UNITYSDK_OFFSET(0x183AE920)
#define KNNACPOOFMN_BILANGMHLGP__CTOR_OFFSET UNITYSDK_OFFSET(0x183AD1F0)

inline static constexpr unsigned int KNNACPOOFMN_BILANGMHLGP_TypeDefinitionIndex = 77052;

class KNNACPOOFMN_BILANGMHLGP : public ::System::Object
{
public:
	::KNNACPOOFMN* FNBOEMNMCMG; // 0x10
	::System::Int32 GJAIDBBKNBF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNACPOOFMN_BILANGMHLGP__CTOR_OFFSET))(this);
	}

	::System::Void NOKAOMIGMPB(::System::Single NECHPJBEEBM, ::System::Single KHHNMLGDGNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KNNACPOOFMN_BILANGMHLGP_NOKAOMIGMPB_OFFSET))(this, NECHPJBEEBM, KHHNMLGDGNH);
	}
};
