#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define F6F89995845F1DE3_AC01DDDC55D1932B_OFFSET UNITYSDK_OFFSET(0xA981E20)
#define F6F89995845F1DE3_B5EB95F515D79C22_OFFSET UNITYSDK_OFFSET(0xA982180)
#define F6F89995845F1DE3_E3D13BC48A3BD532_OFFSET UNITYSDK_OFFSET(0xA982790)
#define F6F89995845F1DE3__CTOR_OFFSET UNITYSDK_OFFSET(0xA982780)

inline static constexpr unsigned int F6F89995845F1DE3_TypeDefinitionIndex = 3715;

class F6F89995845F1DE3 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6F89995845F1DE3__CTOR_OFFSET))(this);
	}

	static ::System::Void AC01DDDC55D1932B(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color A7DD30A675D52E9A, ::System::Single ED1402F1CB1EBC11, ::System::Single A60693032D593A1B, ::UnityEngine::Vector2 F423C8D4DD96E0F0, ::System::Boolean E8486CE71FC1D2B9, ::System::Boolean B4AE404B14C286A5, ::UnityEngine::Vector2 EBB3E219D373C42A)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + F6F89995845F1DE3_AC01DDDC55D1932B_OFFSET))(F1CD1F88EA7405C7, AD4685B9D31C01D3, A7DD30A675D52E9A, ED1402F1CB1EBC11, A60693032D593A1B, F423C8D4DD96E0F0, E8486CE71FC1D2B9, B4AE404B14C286A5, EBB3E219D373C42A);
	}

	static ::UnityEngine::Mesh* B5EB95F515D79C22(::UnityEngine::Mesh* FF234AD3F764F6AB)
	{
		return ((::UnityEngine::Mesh*(*)(::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + F6F89995845F1DE3_B5EB95F515D79C22_OFFSET))(FF234AD3F764F6AB);
	}

	static ::UnityEngine::Mesh* E3D13BC48A3BD532(::System::Single AD4685B9D31C01D3)
	{
		return ((::UnityEngine::Mesh*(*)(::System::Single))((::PBYTE)hIl2Cpp + F6F89995845F1DE3_E3D13BC48A3BD532_OFFSET))(AD4685B9D31C01D3);
	}
};
