#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define FAA3DA9DBAD4142D_A2BEBA0B650660C0_OFFSET UNITYSDK_OFFSET(0xAF06EF0)
#define FAA3DA9DBAD4142D_AC01DDDC55D1932B_OFFSET UNITYSDK_OFFSET(0xAF07D50)
#define FAA3DA9DBAD4142D_E44F836E97EA01C4_OFFSET UNITYSDK_OFFSET(0xAF08300)

inline static constexpr unsigned int FAA3DA9DBAD4142D_TypeDefinitionIndex = 694;

class FAA3DA9DBAD4142D : public ::System::Object
{
public:
	static ::UnityEngine::Mesh* A2BEBA0B650660C0(::System::Single A1F33838B41819C4, ::System::Single A895A5522579CE49, ::System::Single A766843D968F3F74, ::System::Int32 E2A2961256C09286, ::System::Int32 FFA83D639937E070)
	{
		return ((::UnityEngine::Mesh*(*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FAA3DA9DBAD4142D_A2BEBA0B650660C0_OFFSET))(A1F33838B41819C4, A895A5522579CE49, A766843D968F3F74, E2A2961256C09286, FFA83D639937E070);
	}

	static ::System::Void AC01DDDC55D1932B(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Single EFF808CB972476AA, ::System::Single A29F022A66668BAE, ::System::Single EDE94D758E731485, ::System::Single FF4D49065C315731, ::UnityEngine::Color A7DD30A675D52E9A, ::System::Single ED1402F1CB1EBC11, ::System::Single A60693032D593A1B, ::UnityEngine::Vector2 F423C8D4DD96E0F0, ::System::Boolean E8486CE71FC1D2B9, ::System::Boolean B4AE404B14C286A5, ::UnityEngine::Vector2 EBB3E219D373C42A)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + FAA3DA9DBAD4142D_AC01DDDC55D1932B_OFFSET))(F1CD1F88EA7405C7, EFF808CB972476AA, A29F022A66668BAE, EDE94D758E731485, FF4D49065C315731, A7DD30A675D52E9A, ED1402F1CB1EBC11, A60693032D593A1B, F423C8D4DD96E0F0, E8486CE71FC1D2B9, B4AE404B14C286A5, EBB3E219D373C42A);
	}

	static ::UnityEngine::Vector3 E44F836E97EA01C4(::System::Single A1F33838B41819C4, ::System::Single F8DA866D1E94BFE1)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FAA3DA9DBAD4142D_E44F836E97EA01C4_OFFSET))(A1F33838B41819C4, F8DA866D1E94BFE1);
	}
};
