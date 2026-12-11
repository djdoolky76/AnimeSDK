#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define A403D24432A1E6D2_F817189F8D1C1DFB_OFFSET UNITYSDK_OFFSET(0xAA012E0)
#define A403D24432A1E6D2__CTOR_OFFSET UNITYSDK_OFFSET(0xAA01310)

inline static constexpr unsigned int A403D24432A1E6D2_TypeDefinitionIndex = 557;

class A403D24432A1E6D2 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A403D24432A1E6D2__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector2 F817189F8D1C1DFB()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + A403D24432A1E6D2_F817189F8D1C1DFB_OFFSET))(this);
	}
};
