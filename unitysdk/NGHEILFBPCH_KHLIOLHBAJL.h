#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define NGHEILFBPCH_KHLIOLHBAJL_LCPJCIJLOPP_OFFSET UNITYSDK_OFFSET(0x161AE820)
#define NGHEILFBPCH_KHLIOLHBAJL__CTOR_OFFSET UNITYSDK_OFFSET(0x161AE810)

inline static constexpr unsigned int NGHEILFBPCH_KHLIOLHBAJL_TypeDefinitionIndex = 47746;

class NGHEILFBPCH_KHLIOLHBAJL : public ::System::Object
{
public:
	::System::Action* AJICOLNMHCO; // 0x10
	::System::Int32 OAPOEPIFEML; // 0x18
	::System::Boolean NFCKEDKBDIE; // 0x1C
	::System::Byte _padding0[0x3];
	::System::UInt32 NAOOJMBJMCH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KHLIOLHBAJL__CTOR_OFFSET))(this);
	}

	::System::Void LCPJCIJLOPP(::System::Int32 FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KHLIOLHBAJL_LCPJCIJLOPP_OFFSET))(this, FNBDDGINFIM);
	}
};
