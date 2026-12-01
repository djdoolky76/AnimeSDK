#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"

#define KAKABMJMHBN_MBBMIAMIJDH_OFFSET UNITYSDK_OFFSET(0x1C9812B0)
#define KAKABMJMHBN_OFPDKJCFAAC_OFFSET UNITYSDK_OFFSET(0x1C981320)
#define KAKABMJMHBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C981310)

inline static constexpr unsigned int KAKABMJMHBN_TypeDefinitionIndex = 84926;

class KAKABMJMHBN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKABMJMHBN__CTOR_OFFSET))(this);
	}

	::System::Void MBBMIAMIJDH(::Foundation::Unreal::FTransform& CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FTransform&))((::PBYTE)hIl2Cpp + KAKABMJMHBN_MBBMIAMIJDH_OFFSET))(this, CBDMOGKMJNH);
	}

	::System::Void OFPDKJCFAAC(::Foundation::Unreal::FTransform& CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FTransform&))((::PBYTE)hIl2Cpp + KAKABMJMHBN_OFPDKJCFAAC_OFFSET))(this, CBDMOGKMJNH);
	}
};
