#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PrefabToPNGTool/IconLightPolicy.h"

#define B06C2BD31EFB1A5A_A463573FA2D37786_OFFSET UNITYSDK_OFFSET(0xCF586A0)
#define B06C2BD31EFB1A5A_AAC232315FBC0BDD_OFFSET UNITYSDK_OFFSET(0xCF58C90)
#define B06C2BD31EFB1A5A_ADFE6B469D9A6CA1_OFFSET UNITYSDK_OFFSET(0xCF58510)
#define B06C2BD31EFB1A5A_B12E81118D8A6023_OFFSET UNITYSDK_OFFSET(0xCF585E0)
#define B06C2BD31EFB1A5A_BAF2E82794E6863D_OFFSET UNITYSDK_OFFSET(0xCF58BD0)
#define B06C2BD31EFB1A5A__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCF58760)
#define B06C2BD31EFB1A5A__CTOR_OFFSET UNITYSDK_OFFSET(0xCF585D0)

inline static constexpr unsigned int B06C2BD31EFB1A5A_TypeDefinitionIndex = 16885;

class B06C2BD31EFB1A5A : public ::System::Object
{
public:
	::UnityEngine::Vector3 FF97B4F40ED9EDFE; // 0x10
	::UnityEngine::Vector3 AA4685498C1C1829; // 0x1C
	::System::Int64 A66EF4F53DBFC659; // 0x28
	::UnityEngine::Vector3 E489CAF2429B95C7; // 0x30
	::UnityEngine::Vector3 FD2D6CD87C3DA0C4; // 0x3C
	::System::Boolean F1B8B718CEE50C28; // 0x48
	::System::Boolean E682E1FD20C6F83F; // 0x49
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 A39B704EC8E215DE; // 0x4C
	::miHoYo::HYG::PrefabToPNGTool::IconLightPolicy B88D884D1B26931B; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B06C2BD31EFB1A5A__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::B06C2BD31EFB1A5A* FC5831B543B58CA7)
	{
		return ((::System::Void(*)(::PVOID, ::B06C2BD31EFB1A5A*))((::PBYTE)hIl2Cpp + B06C2BD31EFB1A5A__CTOR_1_OFFSET))(this, FC5831B543B58CA7);
	}

	::System::Void ADFE6B469D9A6CA1(::UnityEngine::Vector3 F46A2BF275B22C9E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B06C2BD31EFB1A5A_ADFE6B469D9A6CA1_OFFSET))(this, F46A2BF275B22C9E);
	}

	::System::Void B12E81118D8A6023(::UnityEngine::Vector3 F46A2BF275B22C9E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B06C2BD31EFB1A5A_B12E81118D8A6023_OFFSET))(this, F46A2BF275B22C9E);
	}

	::System::Void A463573FA2D37786(::UnityEngine::Vector3 F46A2BF275B22C9E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B06C2BD31EFB1A5A_A463573FA2D37786_OFFSET))(this, F46A2BF275B22C9E);
	}

	::System::Void AAC232315FBC0BDD(::UnityEngine::Vector3 F46A2BF275B22C9E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B06C2BD31EFB1A5A_AAC232315FBC0BDD_OFFSET))(this, F46A2BF275B22C9E);
	}

	::System::Void BAF2E82794E6863D(::UnityEngine::Vector3 B054E8E6430BB0A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B06C2BD31EFB1A5A_BAF2E82794E6863D_OFFSET))(this, B054E8E6430BB0A7);
	}
};
