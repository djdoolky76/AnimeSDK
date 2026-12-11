#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections { class ICollection; }

#define A1CAD39309256AE2_AA9F9C8EA62F1244_OFFSET UNITYSDK_OFFSET(0x7F62590)
#define A1CAD39309256AE2_E9492BF6264C78AA_OFFSET UNITYSDK_OFFSET(0x7F626A0)

inline static constexpr unsigned int A1CAD39309256AE2_TypeDefinitionIndex = 39936;

class A1CAD39309256AE2 : public ::System::Object
{
public:
	static ::System::Boolean AA9F9C8EA62F1244(::System::Collections::ICollection* A9CF98C4ADA39894)
	{
		return ((::System::Boolean(*)(::System::Collections::ICollection*))((::PBYTE)hIl2Cpp + A1CAD39309256AE2_AA9F9C8EA62F1244_OFFSET))(A9CF98C4ADA39894);
	}

	static ::UnityEngine::Vector2 E9492BF6264C78AA(::UnityEngine::Vector2 EA22924C70403BEB, ::System::Single B73BC04CCE28C434)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + A1CAD39309256AE2_E9492BF6264C78AA_OFFSET))(EA22924C70403BEB, B73BC04CCE28C434);
	}
};
