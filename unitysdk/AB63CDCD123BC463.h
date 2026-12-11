#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AB63CDCD123BC463_AA62AB1939C0EF2F_OFFSET UNITYSDK_OFFSET(0xC23B290)
#define AB63CDCD123BC463_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC23B0E0)
#define AB63CDCD123BC463_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xC23B1B0)
#define AB63CDCD123BC463__CCTOR_OFFSET UNITYSDK_OFFSET(0xC23B280)
#define AB63CDCD123BC463__CTOR_OFFSET UNITYSDK_OFFSET(0xC23B0D0)

inline static constexpr unsigned int AB63CDCD123BC463_TypeDefinitionIndex = 12040;

class AB63CDCD123BC463 : public ::System::Object
{
public:
	static ::System::Single* StaticGet_E1112788B1CDDDDE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(AB63CDCD123BC463_TypeDefinitionIndex)->GetStaticField(0x86D0, 1);
	}
	::System::UInt32 B57E986FA72EB91A; // 0x10
	::System::Byte _padding0[0x4];
	::System::Double E593720934ACDA9A; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB63CDCD123BC463__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AB63CDCD123BC463__CCTOR_OFFSET))();
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB63CDCD123BC463_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Boolean F2C50CDCC4F7DA5B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AB63CDCD123BC463_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void AA62AB1939C0EF2F(::System::UInt32 B57E986FA72EB91A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AB63CDCD123BC463_AA62AB1939C0EF2F_OFFSET))(this, B57E986FA72EB91A);
	}
};
