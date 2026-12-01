#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AHBOAOEDCGA.h"

#define CLFEMFBMNMA_PGMBDKADNCO_OFFSET UNITYSDK_OFFSET(0x18384E20)
#define CLFEMFBMNMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x18384E80)
#define CLFEMFBMNMA__CTOR_OFFSET UNITYSDK_OFFSET(0x18384E70)

inline static constexpr unsigned int CLFEMFBMNMA_TypeDefinitionIndex = 55320;

class CLFEMFBMNMA : public ::System::Object
{
public:
	static ::CLFEMFBMNMA** StaticGet_CCEECIOJPNO()
	{
		return (::CLFEMFBMNMA**)Il2CppClass::FromTypeDefinitionIndex(CLFEMFBMNMA_TypeDefinitionIndex)->GetStaticField(0x34590);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFEMFBMNMA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLFEMFBMNMA__CCTOR_OFFSET))();
	}

	::AHBOAOEDCGA PGMBDKADNCO(::System::UInt32 BIOCAHKFBAA)
	{
		return ((::AHBOAOEDCGA(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CLFEMFBMNMA_PGMBDKADNCO_OFFSET))(this, BIOCAHKFBAA);
	}
};
