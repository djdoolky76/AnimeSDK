#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class GJMMFPLBCOB;
class HMFKLNIKKFM;
class LBJMIDOFNGJ;
class LJEJDDAEBFH;
class MFLHJMCJDKN;
namespace System { class Action; }
template <typename T> class GANPOKIFOBM_1;
template <typename T> class OFFOKECEPFF_1;

#define NODKIMPEDEN_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x107E92F0)
#define NODKIMPEDEN__CTOR_OFFSET UNITYSDK_OFFSET(0x107EA860)

inline static constexpr unsigned int NODKIMPEDEN_TypeDefinitionIndex = 67443;

class NODKIMPEDEN : public ::DPIOKDHLOJJ
{
public:
	::GANPOKIFOBM_1<::LBJMIDOFNGJ*>* MPDBNOAOOBB; // 0x50
	::GANPOKIFOBM_1<::System::Boolean>* FFEFGBCNBHB; // 0x58
	::GANPOKIFOBM_1<::System::Boolean>* JGCBNOKHBEO; // 0x60
	::GANPOKIFOBM_1<::System::Boolean>* GDDKKJOFBAP; // 0x68
	::GANPOKIFOBM_1<::MFLHJMCJDKN*>* DDOLEKABGPC; // 0x70
	::GANPOKIFOBM_1<::LJEJDDAEBFH*>* JMGJJCPCPAP; // 0x78
	::OFFOKECEPFF_1<::System::Int32>* HFJEIPOHDBL; // 0x80
	::GANPOKIFOBM_1<::System::Int32>* OHFDMPHKLHA; // 0x88
	::System::Action* EJKBDAEJIPJ; // 0x90
	::GANPOKIFOBM_1<::GJMMFPLBCOB*>* AKNMBJBEGAF; // 0x98
	::GANPOKIFOBM_1<::System::Int32>* GHBHDMIEIAP; // 0xA0
	::GANPOKIFOBM_1<::System::Int32>* IPJDCPIGMJG; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODKIMPEDEN__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + NODKIMPEDEN_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
