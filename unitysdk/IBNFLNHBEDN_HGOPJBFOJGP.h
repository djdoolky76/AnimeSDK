#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNFLNHBEDN;

#define IBNFLNHBEDN_HGOPJBFOJGP_JCLCODNBDAE_OFFSET UNITYSDK_OFFSET(0x16586200)
#define IBNFLNHBEDN_HGOPJBFOJGP__CTOR_OFFSET UNITYSDK_OFFSET(0x165861F0)

inline static constexpr unsigned int IBNFLNHBEDN_HGOPJBFOJGP_TypeDefinitionIndex = 76164;

class IBNFLNHBEDN_HGOPJBFOJGP : public ::System::Object
{
public:
	::IBNFLNHBEDN* FNBOEMNMCMG; // 0x10
	::System::Int32 KDGLIEKCDJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_HGOPJBFOJGP__CTOR_OFFSET))(this);
	}

	::System::Void JCLCODNBDAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_HGOPJBFOJGP_JCLCODNBDAE_OFFSET))(this);
	}
};
