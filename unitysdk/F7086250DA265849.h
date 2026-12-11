#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class Camera; }

#define F7086250DA265849_A19254A83AF40CB5_OFFSET UNITYSDK_OFFSET(0xABB8040)
#define F7086250DA265849_AE5A7146597B8959_OFFSET UNITYSDK_OFFSET(0xABB8270)
#define F7086250DA265849_B7F305FB3EEF037E_OFFSET UNITYSDK_OFFSET(0xABB7CD0)
#define F7086250DA265849_E62B9E535DC1642B_OFFSET UNITYSDK_OFFSET(0xABB7E40)

inline static constexpr unsigned int F7086250DA265849_TypeDefinitionIndex = 4423;

class F7086250DA265849 : public ::System::Object
{
public:
	static ::System::Void B7F305FB3EEF037E(::UnityEngine::Camera* F5E5245F24835D14, ::System::Single BE6B880A8A179B1B)
	{
		return ((::System::Void(*)(::UnityEngine::Camera*, ::System::Single))((::PBYTE)hIl2Cpp + F7086250DA265849_B7F305FB3EEF037E_OFFSET))(F5E5245F24835D14, BE6B880A8A179B1B);
	}

	static ::System::Void E62B9E535DC1642B(::UnityEngine::Camera* F5E5245F24835D14, ::System::Single E3322E07C2B6B55C)
	{
		return ((::System::Void(*)(::UnityEngine::Camera*, ::System::Single))((::PBYTE)hIl2Cpp + F7086250DA265849_E62B9E535DC1642B_OFFSET))(F5E5245F24835D14, E3322E07C2B6B55C);
	}

	static ::UnityEngine::Matrix4x4 A19254A83AF40CB5(::UnityEngine::Camera* F5E5245F24835D14, ::System::Single AA5FFE1058CC3D73)
	{
		return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Camera*, ::System::Single))((::PBYTE)hIl2Cpp + F7086250DA265849_A19254A83AF40CB5_OFFSET))(F5E5245F24835D14, AA5FFE1058CC3D73);
	}

	static ::System::Void AE5A7146597B8959(::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::System::Void(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + F7086250DA265849_AE5A7146597B8959_OFFSET))(F5E5245F24835D14);
	}
};
