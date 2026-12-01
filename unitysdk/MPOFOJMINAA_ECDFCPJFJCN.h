#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MPOFOJMINAA_ECDFCPJFJCN_LADIMMCFFAC_OFFSET UNITYSDK_OFFSET(0x10854ED0)
#define MPOFOJMINAA_ECDFCPJFJCN__CTOR_OFFSET UNITYSDK_OFFSET(0x10854EC0)

inline static constexpr unsigned int MPOFOJMINAA_ECDFCPJFJCN_TypeDefinitionIndex = 42919;

class MPOFOJMINAA_ECDFCPJFJCN : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle FMCGPINOEPE; // 0x10
	::System::String* HHMFIJEFEPC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOFOJMINAA_ECDFCPJFJCN__CTOR_OFFSET))(this);
	}

	::System::Void LADIMMCFFAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOFOJMINAA_ECDFCPJFJCN_LADIMMCFFAC_OFFSET))(this);
	}
};
