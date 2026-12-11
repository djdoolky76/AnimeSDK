#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define FC792B42408854E5_AA93DF44D2C08CE8_OFFSET UNITYSDK_OFFSET(0x9E352F0)
#define FC792B42408854E5_AE77D37E27C15307_OFFSET UNITYSDK_OFFSET(0x9E35300)
#define FC792B42408854E5_BBC68CDE917E0C45_OFFSET UNITYSDK_OFFSET(0x9E352A0)
#define FC792B42408854E5_F78781A87ECC57B8_OFFSET UNITYSDK_OFFSET(0x9E35290)
#define FC792B42408854E5__CTOR_OFFSET UNITYSDK_OFFSET(0x9E352B0)

inline static constexpr unsigned int FC792B42408854E5_TypeDefinitionIndex = 23122;

class FC792B42408854E5 : public ::System::Attribute
{
public:
	::Il2CppArray<::System::Type*>* FE6FDE7A6D1042DE; // 0x10
	::System::Boolean F513ACB087941B65; // 0x18

	::System::Void _ctor(::Il2CppArray<::System::Type*>* F89C844DF4CF5371)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + FC792B42408854E5__CTOR_OFFSET))(this, F89C844DF4CF5371);
	}

	::System::Void F78781A87ECC57B8(::Il2CppArray<::System::Type*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + FC792B42408854E5_F78781A87ECC57B8_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BBC68CDE917E0C45()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FC792B42408854E5_BBC68CDE917E0C45_OFFSET))(this);
	}

	::Il2CppArray<::System::Type*>* AA93DF44D2C08CE8()
	{
		return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC792B42408854E5_AA93DF44D2C08CE8_OFFSET))(this);
	}

	::System::Void AE77D37E27C15307(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FC792B42408854E5_AE77D37E27C15307_OFFSET))(this, E195662459BB85EA);
	}
};
