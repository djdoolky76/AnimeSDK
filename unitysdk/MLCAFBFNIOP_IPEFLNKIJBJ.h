#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCDBBADEHEN;
class MLCAFBFNIOP;
class PKGKMODLFEB;

#define MLCAFBFNIOP_IPEFLNKIJBJ_NDBGDJCCNBA_OFFSET UNITYSDK_OFFSET(0x217EA150)
#define MLCAFBFNIOP_IPEFLNKIJBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x217EA140)

inline static constexpr unsigned int MLCAFBFNIOP_IPEFLNKIJBJ_TypeDefinitionIndex = 100565;

class MLCAFBFNIOP_IPEFLNKIJBJ : public ::System::Object
{
public:
	::PKGKMODLFEB* IMEDKKOAPKF; // 0x10
	::MLCAFBFNIOP* FNBOEMNMCMG; // 0x18
	::HCDBBADEHEN* KBHDKLKEMOO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAFBFNIOP_IPEFLNKIJBJ__CTOR_OFFSET))(this);
	}

	::System::Void NDBGDJCCNBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAFBFNIOP_IPEFLNKIJBJ_NDBGDJCCNBA_OFFSET))(this);
	}
};
