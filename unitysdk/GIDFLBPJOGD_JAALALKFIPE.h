#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GIDFLBPJOGD_JAALALKFIPE_KDNONHKOGDG_OFFSET UNITYSDK_OFFSET(0x18BD6150)
#define GIDFLBPJOGD_JAALALKFIPE_POJPKOICPKH_OFFSET UNITYSDK_OFFSET(0x18BD6100)
#define GIDFLBPJOGD_JAALALKFIPE__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD60F0)

inline static constexpr unsigned int GIDFLBPJOGD_JAALALKFIPE_TypeDefinitionIndex = 43603;

class GIDFLBPJOGD_JAALALKFIPE : public ::System::Object
{
public:
	::System::Boolean AJEMLFFPPAJ; // 0x10
	::System::Boolean FLMLDPDJGOJ; // 0x11
	::System::Byte _padding0[0x2];
	::System::Int32 EGKEFLDLEHH; // 0x14
	::System::Int32 NDDONBIJFHK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIDFLBPJOGD_JAALALKFIPE__CTOR_OFFSET))(this);
	}

	::System::Void POJPKOICPKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIDFLBPJOGD_JAALALKFIPE_POJPKOICPKH_OFFSET))(this);
	}

	::System::Void KDNONHKOGDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIDFLBPJOGD_JAALALKFIPE_KDNONHKOGDG_OFFSET))(this);
	}
};
