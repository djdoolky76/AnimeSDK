#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
namespace System { class String; }

#define MDPNMPMFGLN__CTOR_OFFSET UNITYSDK_OFFSET(0x159A89C0)

inline static constexpr unsigned int MDPNMPMFGLN_TypeDefinitionIndex = 54446;

class MDPNMPMFGLN : public ::System::Object
{
public:
	::OMAEGAOCBAK* GBHIOJNDKEM; // 0x10
	::System::String* HFCHJOFIDOB; // 0x18
	::System::String* OAHILGOKIIP; // 0x20
	::System::Boolean HFNJIODCBFM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPNMPMFGLN__CTOR_OFFSET))(this);
	}
};
