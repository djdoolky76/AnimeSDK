#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEFNEDMDEKD;

#define JKFBCAEEBCG_NBOANCCMIFA_OFFSET UNITYSDK_OFFSET(0x1FB25250)
#define JKFBCAEEBCG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FB25320)
#define JKFBCAEEBCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB25310)

inline static constexpr unsigned int JKFBCAEEBCG_TypeDefinitionIndex = 97937;

class JKFBCAEEBCG : public ::System::Object
{
public:
	static ::JKFBCAEEBCG** StaticGet_IPOGONNLEIC()
	{
		return (::JKFBCAEEBCG**)Il2CppClass::FromTypeDefinitionIndex(JKFBCAEEBCG_TypeDefinitionIndex)->GetStaticField(0x55FE0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFBCAEEBCG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKFBCAEEBCG__CCTOR_OFFSET))();
	}

	::FEFNEDMDEKD* NBOANCCMIFA(::System::Int32 EDLHIBBHHIK)
	{
		return ((::FEFNEDMDEKD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKFBCAEEBCG_NBOANCCMIFA_OFFSET))(this, EDLHIBBHHIK);
	}
};
