#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COMDBNFOJOF.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define BONGAOLIEBN_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x803A20)
#define BONGAOLIEBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x16793450)

inline static constexpr unsigned int BONGAOLIEBN_TypeDefinitionIndex = 87168;

struct alignas(4) BONGAOLIEBN
{
	static ::BONGAOLIEBN* StaticGet_HCEHGMLFIBD()
	{
		return (::BONGAOLIEBN*)Il2CppClass::FromTypeDefinitionIndex(BONGAOLIEBN_TypeDefinitionIndex)->GetStaticField(0x45C00);
	}
	::System::Int32 AOIHHJAFJFN; // 0x10
	::System::Byte _padding0[0x4];
	::COMDBNFOJOF JOOEBKGEKJI; // 0x18
	::UnityEngine::Vector3 HDEFPEADODD; // 0x80
	::UnityEngine::Vector3 IGLNGLBBNPJ; // 0x8C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BONGAOLIEBN__CCTOR_OFFSET))();
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BONGAOLIEBN_JGJAKAFHLCD_OFFSET))(this);
	}
};
