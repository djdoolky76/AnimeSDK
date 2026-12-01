#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EBHFFODBNNB_HHPFGJJONBH_OFFSET UNITYSDK_OFFSET(0x12F05610)
#define EBHFFODBNNB_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x12F05650)
#define EBHFFODBNNB__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F05600)
#define EBHFFODBNNB__CTOR_OFFSET UNITYSDK_OFFSET(0x12F055F0)

inline static constexpr unsigned int EBHFFODBNNB_TypeDefinitionIndex = 74504;

class EBHFFODBNNB : public ::System::Object
{
public:
	static ::EBHFFODBNNB** StaticGet_JOCBEPGIHFF()
	{
		return (::EBHFFODBNNB**)Il2CppClass::FromTypeDefinitionIndex(EBHFFODBNNB_TypeDefinitionIndex)->GetStaticField(0x439E0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHFFODBNNB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBHFFODBNNB__CCTOR_OFFSET))();
	}

	::System::Boolean HHPFGJJONBH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHFFODBNNB_HHPFGJJONBH_OFFSET))(this);
	}

	static ::EBHFFODBNNB* IPICJNKPKLE()
	{
		return ((::EBHFFODBNNB*(*)())((::PBYTE)hIl2Cpp + EBHFFODBNNB_IPICJNKPKLE_OFFSET))();
	}
};
