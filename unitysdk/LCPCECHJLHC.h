#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPNODLCIMAE;

#define LCPCECHJLHC_HFJDDIIGEGK_OFFSET UNITYSDK_OFFSET(0x135DE970)
#define LCPCECHJLHC__CTOR_OFFSET UNITYSDK_OFFSET(0x135DE960)

inline static constexpr unsigned int LCPCECHJLHC_TypeDefinitionIndex = 96776;

class LCPCECHJLHC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPCECHJLHC__CTOR_OFFSET))(this);
	}

	static ::System::Void HFJDDIIGEGK(::OPNODLCIMAE* JFOCNGJBBPF, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::OPNODLCIMAE*, ::System::Single))((::PBYTE)hIl2Cpp + LCPCECHJLHC_HFJDDIIGEGK_OFFSET))(JFOCNGJBBPF, HILCHFMJCHO);
	}
};
