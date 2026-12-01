#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FOGBJPJFHGO_OOPNDADLAGN_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x1C7C2030)
#define FOGBJPJFHGO_OOPNDADLAGN_NADMMLIDODN_OFFSET UNITYSDK_OFFSET(0x1C7C1FE0)
#define FOGBJPJFHGO_OOPNDADLAGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7C1FD0)

inline static constexpr unsigned int FOGBJPJFHGO_OOPNDADLAGN_TypeDefinitionIndex = 81972;

class FOGBJPJFHGO_OOPNDADLAGN : public ::System::Object
{
public:
	::System::Boolean DFODBPJCNLA; // 0x10
	::System::Boolean FLMLDPDJGOJ; // 0x11
	::System::Boolean JNBNPGKHCCJ; // 0x12
	::System::Byte _padding0[0x1];
	::System::Int32 HBPLBMPOAMM; // 0x14
	::System::Int32 JMNJHOHHOEA; // 0x18
	::System::Int32 IMKFEFEPAOI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_OOPNDADLAGN__CTOR_OFFSET))(this);
	}

	::System::Void NADMMLIDODN(::System::Boolean MFGNCGPGNJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_OOPNDADLAGN_NADMMLIDODN_OFFSET))(this, MFGNCGPGNJL);
	}

	::System::Void MHGIDGOENNI(::System::Boolean MFGNCGPGNJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_OOPNDADLAGN_MHGIDGOENNI_OFFSET))(this, MFGNCGPGNJL);
	}
};
