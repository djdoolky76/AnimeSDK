#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define E8E298FBBF5CFD5B_BAC0464FA81F9F61_1_OFFSET UNITYSDK_OFFSET(0x9FDC470)
#define E8E298FBBF5CFD5B_BAC0464FA81F9F61_OFFSET UNITYSDK_OFFSET(0x9FDC060)
#define E8E298FBBF5CFD5B_EEE1D67C985C2083_1_OFFSET UNITYSDK_OFFSET(0x9FDBEB0)
#define E8E298FBBF5CFD5B_EEE1D67C985C2083_2_OFFSET UNITYSDK_OFFSET(0x9FDC2F0)
#define E8E298FBBF5CFD5B_EEE1D67C985C2083_OFFSET UNITYSDK_OFFSET(0x9FDBD70)

inline static constexpr unsigned int E8E298FBBF5CFD5B_TypeDefinitionIndex = 23590;

class E8E298FBBF5CFD5B : public ::System::Object
{
public:
	// static const ::System::Int32 B6A89F0705F19B78 = 0x4; // 0x0

	static ::System::Boolean EEE1D67C985C2083(::UnityEngine::Vector2 AFCA99D64D1661F2, ::UnityEngine::Vector2 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + E8E298FBBF5CFD5B_EEE1D67C985C2083_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}

	static ::System::Boolean EEE1D67C985C2083_1(::UnityEngine::Vector4 AFCA99D64D1661F2, ::UnityEngine::Vector4 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector4, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + E8E298FBBF5CFD5B_EEE1D67C985C2083_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}

	static ::UnityEngine::Vector3 BAC0464FA81F9F61(::UnityEngine::Vector3 AE15C5AA9A92795E, ::System::Int32 A73E3DB1304B6F81)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + E8E298FBBF5CFD5B_BAC0464FA81F9F61_OFFSET))(AE15C5AA9A92795E, A73E3DB1304B6F81);
	}

	static ::System::Boolean EEE1D67C985C2083_2(::UnityEngine::Vector3 AFCA99D64D1661F2, ::UnityEngine::Vector3 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E8E298FBBF5CFD5B_EEE1D67C985C2083_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}

	static ::System::Double BAC0464FA81F9F61_1(::System::Double AE15C5AA9A92795E, ::System::Int32 A73E3DB1304B6F81)
	{
		return ((::System::Double(*)(::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + E8E298FBBF5CFD5B_BAC0464FA81F9F61_1_OFFSET))(AE15C5AA9A92795E, A73E3DB1304B6F81);
	}
};
