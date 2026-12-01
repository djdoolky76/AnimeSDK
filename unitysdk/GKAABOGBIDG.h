#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GKAABOGBIDG_IONFAOFDPHI_OFFSET UNITYSDK_OFFSET(0x12DA23D0)
#define GKAABOGBIDG_JDBEELLICFL_OFFSET UNITYSDK_OFFSET(0x12DA22B0)
#define GKAABOGBIDG__CTOR_OFFSET UNITYSDK_OFFSET(0x12DA22A0)

inline static constexpr unsigned int GKAABOGBIDG_TypeDefinitionIndex = 87753;

class GKAABOGBIDG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAABOGBIDG__CTOR_OFFSET))(this);
	}

	static ::System::String* JDBEELLICFL()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + GKAABOGBIDG_JDBEELLICFL_OFFSET))();
	}

	static ::System::String* IONFAOFDPHI()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + GKAABOGBIDG_IONFAOFDPHI_OFFSET))();
	}
};
