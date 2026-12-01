#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAPOIJJEHKN;
namespace System { template <typename T1, typename T2> class Func_2; }

#define POICILBCPDE_NDDLAKIJNLJ_HHELKENLPBA_OFFSET UNITYSDK_OFFSET(0x14CB5C50)
#define POICILBCPDE_NDDLAKIJNLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB5C40)

inline static constexpr unsigned int POICILBCPDE_NDDLAKIJNLJ_TypeDefinitionIndex = 90764;

class POICILBCPDE_NDDLAKIJNLJ : public ::System::Object
{
public:
	::System::Func_2<::NAPOIJJEHKN*, ::System::Boolean>* KFCMKBCDJFI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POICILBCPDE_NDDLAKIJNLJ__CTOR_OFFSET))(this);
	}

	::System::Boolean HHELKENLPBA(::NAPOIJJEHKN* NKKCCENNFKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::NAPOIJJEHKN*))((::PBYTE)hIl2Cpp + POICILBCPDE_NDDLAKIJNLJ_HHELKENLPBA_OFFSET))(this, NKKCCENNFKD);
	}
};
