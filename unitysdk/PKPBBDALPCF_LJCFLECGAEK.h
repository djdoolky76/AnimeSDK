#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFIPBFFKEPK.h"
#include "unitysdk/System/Object.h"

class PKPBBDALPCF;

#define PKPBBDALPCF_LJCFLECGAEK_AHGAHJBEBMG_OFFSET UNITYSDK_OFFSET(0x1DEE1E70)
#define PKPBBDALPCF_LJCFLECGAEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE10F0)

inline static constexpr unsigned int PKPBBDALPCF_LJCFLECGAEK_TypeDefinitionIndex = 52565;

class PKPBBDALPCF_LJCFLECGAEK : public ::System::Object
{
public:
	::PKPBBDALPCF* FNBOEMNMCMG; // 0x10
	::JFIPBFFKEPK MEBPKKMHPNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBBDALPCF_LJCFLECGAEK__CTOR_OFFSET))(this);
	}

	::System::Int32 AHGAHJBEBMG(::JFIPBFFKEPK CLNKAKKJGIA, ::JFIPBFFKEPK NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::JFIPBFFKEPK, ::JFIPBFFKEPK))((::PBYTE)hIl2Cpp + PKPBBDALPCF_LJCFLECGAEK_AHGAHJBEBMG_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
