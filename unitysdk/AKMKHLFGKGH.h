#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAOAEMMPHDH_AGMKGBKMBKG.h"
#include "unitysdk/EAOAEMMPHDH_LGCFBPNPEDK.h"
#include "unitysdk/EAOAEMMPHDH_PKOCPBADFOB.h"
#include "unitysdk/System/ValueType.h"

#define AKMKHLFGKGH_AJJJLACKMMJ_OFFSET UNITYSDK_OFFSET(0x894730)

inline static constexpr unsigned int AKMKHLFGKGH_TypeDefinitionIndex = 53529;

struct alignas(4) AKMKHLFGKGH
{
	::EAOAEMMPHDH_LGCFBPNPEDK AIPGOBODFDN; // 0x10
	::EAOAEMMPHDH_AGMKGBKMBKG MKEPEGEMDOG; // 0x14
	::EAOAEMMPHDH_PKOCPBADFOB KGGLLNDDLJI; // 0x18

	/*
	::System::Void AJJJLACKMMJ(::AKMKHLFGKGH& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::AKMKHLFGKGH&))((::PBYTE)hIl2Cpp + AKMKHLFGKGH_AJJJLACKMMJ_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
