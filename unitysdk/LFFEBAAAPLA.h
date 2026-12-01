#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LFFEBAAAPLA_GET_REFCOUNT_OFFSET UNITYSDK_OFFSET(0x12653FA0)
#define LFFEBAAAPLA_ISUNUSED_OFFSET UNITYSDK_OFFSET(0x12653FB0)
#define LFFEBAAAPLA_RELEASE_OFFSET UNITYSDK_OFFSET(0x12654040)
#define LFFEBAAAPLA_RETAIN_OFFSET UNITYSDK_OFFSET(0x12654000)
#define LFFEBAAAPLA__CTOR_OFFSET UNITYSDK_OFFSET(0x12654080)

inline static constexpr unsigned int LFFEBAAAPLA_TypeDefinitionIndex = 52080;

class LFFEBAAAPLA : public ::System::Object
{
public:
	::System::Int32 BBGNIPAMOOA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFEBAAAPLA__CTOR_OFFSET))(this);
	}

	::System::Int32 get_RefCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFEBAAAPLA_GET_REFCOUNT_OFFSET))(this);
	}

	::System::Boolean IsUnused()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFEBAAAPLA_ISUNUSED_OFFSET))(this);
	}

	::System::Void Retain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFEBAAAPLA_RETAIN_OFFSET))(this);
	}

	::System::Void Release()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFEBAAAPLA_RELEASE_OFFSET))(this);
	}
};
