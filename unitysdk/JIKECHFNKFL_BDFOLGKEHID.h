#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class JIKECHFNKFL_KOBJBBHCIAJ;
class MonoUITableScrollV2;
namespace System::Collections { class IEnumerable; }

#define JIKECHFNKFL_BDFOLGKEHID_HOHHHGPFGEO_OFFSET UNITYSDK_OFFSET(0x1628C9C0)
#define JIKECHFNKFL_BDFOLGKEHID__CTOR_OFFSET UNITYSDK_OFFSET(0x1628C9B0)

inline static constexpr unsigned int JIKECHFNKFL_BDFOLGKEHID_TypeDefinitionIndex = 57437;

class JIKECHFNKFL_BDFOLGKEHID : public ::System::Object
{
public:
	::System::Collections::IEnumerable* GPMPDIGCOMM; // 0x10
	::JIKECHFNKFL_KOBJBBHCIAJ* JOKIHLJDNPP; // 0x18
	::MonoUITableScrollV2* MDGNKOIMIDJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BDFOLGKEHID__CTOR_OFFSET))(this);
	}

	::System::Void HOHHHGPFGEO(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BDFOLGKEHID_HOHHHGPFGEO_OFFSET))(this, JKPKOLGAMFD);
	}
};
