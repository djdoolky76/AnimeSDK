#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCCMGGFJMJI;
class INBFNMJMPPE;
namespace System { class Action; }

#define GCCMGGFJMJI_PMPKICKCNKF_GMHJLDBOIEP_OFFSET UNITYSDK_OFFSET(0x198955A0)
#define GCCMGGFJMJI_PMPKICKCNKF_IECCHEHANGL_OFFSET UNITYSDK_OFFSET(0x198959D0)
#define GCCMGGFJMJI_PMPKICKCNKF_NDPPDLFHAHG_OFFSET UNITYSDK_OFFSET(0x198958B0)
#define GCCMGGFJMJI_PMPKICKCNKF__CTOR_OFFSET UNITYSDK_OFFSET(0x19895590)

inline static constexpr unsigned int GCCMGGFJMJI_PMPKICKCNKF_TypeDefinitionIndex = 72787;

class GCCMGGFJMJI_PMPKICKCNKF : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::GCCMGGFJMJI* FNBOEMNMCMG; // 0x18
	::INBFNMJMPPE* PHHDCIKMJBO; // 0x20
	::System::Int32 IFNNBMAMBAL; // 0x28
	::System::Boolean LEPHEOCNMNF; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_PMPKICKCNKF__CTOR_OFFSET))(this);
	}

	::System::Void GMHJLDBOIEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_PMPKICKCNKF_GMHJLDBOIEP_OFFSET))(this);
	}

	::System::Void NDPPDLFHAHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_PMPKICKCNKF_NDPPDLFHAHG_OFFSET))(this);
	}

	::System::Void IECCHEHANGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_PMPKICKCNKF_IECCHEHANGL_OFFSET))(this);
	}
};
