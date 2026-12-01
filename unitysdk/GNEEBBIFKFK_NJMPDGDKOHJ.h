#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GNEEBBIFKFK_MHBCIPHHCFH;
class GNEEBBIFKFK_PIAAANELHGO;

#define GNEEBBIFKFK_NJMPDGDKOHJ_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1789AE50)
#define GNEEBBIFKFK_NJMPDGDKOHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1789AE40)

inline static constexpr unsigned int GNEEBBIFKFK_NJMPDGDKOHJ_TypeDefinitionIndex = 74461;

class GNEEBBIFKFK_NJMPDGDKOHJ : public ::System::Object
{
public:
	::GNEEBBIFKFK_PIAAANELHGO* FBOBPCBMJCP; // 0x10
	::GNEEBBIFKFK_MHBCIPHHCFH* FKJKLFMLNDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_NJMPDGDKOHJ__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_NJMPDGDKOHJ_APNCIOJFPAP_OFFSET))(this);
	}
};
