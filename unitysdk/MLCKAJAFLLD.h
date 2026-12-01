#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MLCKAJAFLLD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7831F0)
#define MLCKAJAFLLD_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x75D470)
#define MLCKAJAFLLD_PJKJKBJIIDB_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define MLCKAJAFLLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x13DE6420)
#define MLCKAJAFLLD__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int MLCKAJAFLLD_TypeDefinitionIndex = 79946;

struct alignas(4) MLCKAJAFLLD
{
	static ::MLCKAJAFLLD* StaticGet_HCEHGMLFIBD()
	{
		return (::MLCKAJAFLLD*)Il2CppClass::FromTypeDefinitionIndex(MLCKAJAFLLD_TypeDefinitionIndex)->GetStaticField(0x14420);
	}
	// static const ::System::UInt32 LMCOKMEOMPD = 0x0; // 0x0
	::System::UInt32 CIIFIEPODPO; // 0x10

	::System::Void _ctor(::System::UInt32 BDPAMPDHHNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MLCKAJAFLLD__CTOR_OFFSET))(this, BDPAMPDHHNM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLCKAJAFLLD__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCKAJAFLLD_DISPOSE_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCKAJAFLLD_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::UInt32 PJKJKBJIIDB()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCKAJAFLLD_PJKJKBJIIDB_OFFSET))(this);
	}
};
