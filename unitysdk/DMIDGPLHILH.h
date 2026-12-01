#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define DMIDGPLHILH_DFKBJMLPFJM_OFFSET UNITYSDK_OFFSET(0x14430BD0)

inline static constexpr unsigned int DMIDGPLHILH_TypeDefinitionIndex = 73535;

class DMIDGPLHILH : public ::System::Object
{
public:
	static ::System::Void DFKBJMLPFJM(::System::String* FKGELHNAGCC)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DMIDGPLHILH_DFKBJMLPFJM_OFFSET))(FKGELHNAGCC);
	}
};
