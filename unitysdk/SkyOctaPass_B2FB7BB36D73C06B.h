#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering { class RTHandle; }

#define SKYOCTAPASS_B2FB7BB36D73C06B__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E6DDC0)

inline static constexpr unsigned int SkyOctaPass_B2FB7BB36D73C06B_TypeDefinitionIndex = 48090;

struct alignas(8) SkyOctaPass_B2FB7BB36D73C06B
{
	static ::SkyOctaPass_B2FB7BB36D73C06B* StaticGet_B7536E1A19F0475D()
	{
		return (::SkyOctaPass_B2FB7BB36D73C06B*)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_B2FB7BB36D73C06B_TypeDefinitionIndex)->GetStaticField(0x29AF8, 2);
	}
	::UnityEngine::Rendering::RTHandle* BDC6DAFF62F11C36; // 0x10
	::System::Int32 F0C4195D45FF4AC5; // 0x18
	::System::Int32 F5DF2CCC7A82976F; // 0x1C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SKYOCTAPASS_B2FB7BB36D73C06B__CCTOR_OFFSET))();
	}
};
