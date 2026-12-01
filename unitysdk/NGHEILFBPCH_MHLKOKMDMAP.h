#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;

#define NGHEILFBPCH_MHLKOKMDMAP_KNOFFNBJGAO_OFFSET UNITYSDK_OFFSET(0x137CFE30)
#define NGHEILFBPCH_MHLKOKMDMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x137CFE20)

inline static constexpr unsigned int NGHEILFBPCH_MHLKOKMDMAP_TypeDefinitionIndex = 47719;

class NGHEILFBPCH_MHLKOKMDMAP : public ::System::Object
{
public:
	::System::Int32 NBIKAKIOFMM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MHLKOKMDMAP__CTOR_OFFSET))(this);
	}

	::System::Void KNOFFNBJGAO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MHLKOKMDMAP_KNOFFNBJGAO_OFFSET))(this, CEJDBPLDPBK);
	}
};
