#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define B9383EB2536EE444_A2C8045DC035E78D_OFFSET UNITYSDK_OFFSET(0x9E53760)
#define B9383EB2536EE444_AC01DDDC55D1932B_OFFSET UNITYSDK_OFFSET(0x9E533D0)

inline static constexpr unsigned int B9383EB2536EE444_TypeDefinitionIndex = 23174;

class B9383EB2536EE444 : public ::System::Object
{
public:
	static ::System::Void AC01DDDC55D1932B(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Single B2703239EDEFE5BE, ::System::Single FC8793FF92CBBEB4, ::UnityEngine::Color A7DD30A675D52E9A, ::System::Single ED1402F1CB1EBC11, ::System::Single A60693032D593A1B, ::UnityEngine::Vector2 F423C8D4DD96E0F0, ::System::Boolean B4AE404B14C286A5, ::UnityEngine::Vector2 EBB3E219D373C42A)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::Single, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::System::Boolean, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + B9383EB2536EE444_AC01DDDC55D1932B_OFFSET))(F1CD1F88EA7405C7, B2703239EDEFE5BE, FC8793FF92CBBEB4, A7DD30A675D52E9A, ED1402F1CB1EBC11, A60693032D593A1B, F423C8D4DD96E0F0, B4AE404B14C286A5, EBB3E219D373C42A);
	}

	static ::UnityEngine::Mesh* A2C8045DC035E78D(::System::Single A766843D968F3F74, ::System::Single AD4685B9D31C01D3, ::System::Int32 E2A2961256C09286, ::System::Int32 ADCF99B03354125D)
	{
		return ((::UnityEngine::Mesh*(*)(::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + B9383EB2536EE444_A2C8045DC035E78D_OFFSET))(A766843D968F3F74, AD4685B9D31C01D3, E2A2961256C09286, ADCF99B03354125D);
	}
};
