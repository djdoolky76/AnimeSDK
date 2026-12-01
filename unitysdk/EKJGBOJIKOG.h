#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPLAAAHPODL.h"

class BCELJLLOAFK;
class NPMDJLIFFLE;

#define EKJGBOJIKOG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12F20150)
#define EKJGBOJIKOG_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x12F1FD80)
#define EKJGBOJIKOG__CTOR_OFFSET UNITYSDK_OFFSET(0x12F20140)

inline static constexpr unsigned int EKJGBOJIKOG_TypeDefinitionIndex = 40173;

class EKJGBOJIKOG : public ::DPLAAAHPODL
{
public:
	::NPMDJLIFFLE* INHJOMNBAEF; // 0x28
	::BCELJLLOAFK* KFHBLOFJJML; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJGBOJIKOG__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJGBOJIKOG_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::BCELJLLOAFK* DDOLAPJDGPB, ::NPMDJLIFFLE* LOJHPNADACG)
	{
		return ((::System::Void(*)(::PVOID, ::BCELJLLOAFK*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + EKJGBOJIKOG_KBMCCJFGBFI_OFFSET))(this, DDOLAPJDGPB, LOJHPNADACG);
	}
};
