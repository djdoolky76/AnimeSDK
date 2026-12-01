#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CMFKOOJHCOO_MIKPGJEPCGH_HLBMFEDPKLJ_OFFSET UNITYSDK_OFFSET(0x13965290)
#define CMFKOOJHCOO_MIKPGJEPCGH_HLFFFLHIABD_OFFSET UNITYSDK_OFFSET(0x139651E0)
#define CMFKOOJHCOO_MIKPGJEPCGH__CTOR_OFFSET UNITYSDK_OFFSET(0x139651D0)

inline static constexpr unsigned int CMFKOOJHCOO_MIKPGJEPCGH_TypeDefinitionIndex = 89303;

class CMFKOOJHCOO_MIKPGJEPCGH : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Int32 CCJNIHLDDAJ; // 0x20
	::System::Int32 ACDJLBJAJEE; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_MIKPGJEPCGH__CTOR_OFFSET))(this);
	}

	::System::Void HLFFFLHIABD(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_MIKPGJEPCGH_HLFFFLHIABD_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void HLBMFEDPKLJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_MIKPGJEPCGH_HLBMFEDPKLJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
