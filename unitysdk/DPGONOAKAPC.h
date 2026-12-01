#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define DPGONOAKAPC_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x16D2D170)
#define DPGONOAKAPC_DCODMPILLDF_OFFSET UNITYSDK_OFFSET(0x16D2D180)
#define DPGONOAKAPC_FJFJNEADLAD_OFFSET UNITYSDK_OFFSET(0x16D2D190)
#define DPGONOAKAPC_HDECFPHOGOH_OFFSET UNITYSDK_OFFSET(0x16D2D1A0)
#define DPGONOAKAPC__CTOR_OFFSET UNITYSDK_OFFSET(0x16D2D0B0)

inline static constexpr unsigned int DPGONOAKAPC_TypeDefinitionIndex = 80227;

class DPGONOAKAPC : public ::System::Attribute
{
public:
	// static const ::System::Int32 BOICOMPNENM = 0x10; // 0x0
	::System::Type* _COLNDLPNHOJ_k__BackingField; // 0x10
	::System::Type* _PGJOHGHOBPJ_k__BackingField; // 0x18
	::System::Int32 _LKNIALCGHGH_k__BackingField; // 0x20

	::System::Void _ctor(::System::Type* KELDFOCKBAO, ::System::Type* DIMCJELKMII)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + DPGONOAKAPC__CTOR_OFFSET))(this, KELDFOCKBAO, DIMCJELKMII);
	}

	::System::Type* CPIENFBLALG()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGONOAKAPC_CPIENFBLALG_OFFSET))(this);
	}

	::System::Type* DCODMPILLDF()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGONOAKAPC_DCODMPILLDF_OFFSET))(this);
	}

	::System::Void FJFJNEADLAD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DPGONOAKAPC_FJFJNEADLAD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HDECFPHOGOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGONOAKAPC_HDECFPHOGOH_OFFSET))(this);
	}
};
