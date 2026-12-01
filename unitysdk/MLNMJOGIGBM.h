#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MLNMJOGIGBM_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x1231BF30)
#define MLNMJOGIGBM_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x1231BF20)
#define MLNMJOGIGBM_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x71EB90)
#define MLNMJOGIGBM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1231BF00)
#define MLNMJOGIGBM__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int MLNMJOGIGBM_TypeDefinitionIndex = 82208;

struct alignas(4) MLNMJOGIGBM
{
	static ::MLNMJOGIGBM* StaticGet_OHKEJAAEFID()
	{
		return (::MLNMJOGIGBM*)Il2CppClass::FromTypeDefinitionIndex(MLNMJOGIGBM_TypeDefinitionIndex)->GetStaticField(0xEB00);
	}
	::System::Int32 NLKDLNMEPAE; // 0x10

	::System::Void _ctor(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLNMJOGIGBM__CTOR_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLNMJOGIGBM__CCTOR_OFFSET))();
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNMJOGIGBM_PPFGMLPJOJM_OFFSET))(this);
	}

	/*
	static ::System::Int32 HGNEECBEHOO(::MLNMJOGIGBM HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + MLNMJOGIGBM_HGNEECBEHOO_OFFSET))(HNKPIJBBEMN);
	}
	*/

	/*
	static ::MLNMJOGIGBM BGMKLALLGEO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::MLNMJOGIGBM(*)(::System::Int32))((::PBYTE)hIl2Cpp + MLNMJOGIGBM_BGMKLALLGEO_OFFSET))(HNKPIJBBEMN);
	}
	*/
};
