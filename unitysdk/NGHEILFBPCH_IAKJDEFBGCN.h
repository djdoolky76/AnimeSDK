#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBCBDIGFKGD.h"
#include "unitysdk/System/Object.h"

#define NGHEILFBPCH_IAKJDEFBGCN_GPLDADBANPM_OFFSET UNITYSDK_OFFSET(0x140DD980)
#define NGHEILFBPCH_IAKJDEFBGCN__CTOR_OFFSET UNITYSDK_OFFSET(0x140DD970)

inline static constexpr unsigned int NGHEILFBPCH_IAKJDEFBGCN_TypeDefinitionIndex = 47792;

class NGHEILFBPCH_IAKJDEFBGCN : public ::System::Object
{
public:
	::OBCBDIGFKGD KJOOOCAAOKE; // 0x10
	::System::Boolean BODHKKFJEKP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_IAKJDEFBGCN__CTOR_OFFSET))(this);
	}

	::System::Void GPLDADBANPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_IAKJDEFBGCN_GPLDADBANPM_OFFSET))(this);
	}
};
