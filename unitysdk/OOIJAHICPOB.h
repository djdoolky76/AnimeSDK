#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHOPNGNKLAP.h"

#define OOIJAHICPOB_BCAJIOKEGHG_OFFSET UNITYSDK_OFFSET(0x1B888C60)
#define OOIJAHICPOB_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x1B888730)
#define OOIJAHICPOB_LIEPBCFGJLP_OFFSET UNITYSDK_OFFSET(0x1B888980)
#define OOIJAHICPOB_MIAKDEFKODK_OFFSET UNITYSDK_OFFSET(0x1B8887F0)
#define OOIJAHICPOB_MODBHGPBNPI_OFFSET UNITYSDK_OFFSET(0x1B888BD0)
#define OOIJAHICPOB_OCCLGPGGIAO_OFFSET UNITYSDK_OFFSET(0x1B888CF0)
#define OOIJAHICPOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B888BC0)

inline static constexpr unsigned int OOIJAHICPOB_TypeDefinitionIndex = 64363;

class OOIJAHICPOB : public ::MHOPNGNKLAP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJAHICPOB__CTOR_OFFSET))(this);
	}

	::System::Void ILAKFFFGLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJAHICPOB_ILAKFFFGLIM_OFFSET))(this);
	}

	::System::Void MIAKDEFKODK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJAHICPOB_MIAKDEFKODK_OFFSET))(this);
	}

	::System::Void LIEPBCFGJLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJAHICPOB_LIEPBCFGJLP_OFFSET))(this);
	}

	::System::Void MODBHGPBNPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJAHICPOB_MODBHGPBNPI_OFFSET))(this);
	}

	::System::Void BCAJIOKEGHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJAHICPOB_BCAJIOKEGHG_OFFSET))(this);
	}

	::System::Void OCCLGPGGIAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJAHICPOB_OCCLGPGGIAO_OFFSET))(this);
	}
};
