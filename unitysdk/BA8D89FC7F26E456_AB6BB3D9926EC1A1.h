#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class F0DD5936403F85A8;

#define BA8D89FC7F26E456_AB6BB3D9926EC1A1_F8E360F2226E9EA3_OFFSET UNITYSDK_OFFSET(0xAE0F0C0)
#define BA8D89FC7F26E456_AB6BB3D9926EC1A1__CTOR_OFFSET UNITYSDK_OFFSET(0xAE0EDD0)

inline static constexpr unsigned int BA8D89FC7F26E456_AB6BB3D9926EC1A1_TypeDefinitionIndex = 5325;

class BA8D89FC7F26E456_AB6BB3D9926EC1A1 : public ::System::Object
{
public:
	::F0DD5936403F85A8* A8B9085902C86C01; // 0x10
	::UnityEngine::Quaternion B2FCE2F5AE4B192B; // 0x18
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x28
	::UnityEngine::Vector3 BE6B880A8A179B1B; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA8D89FC7F26E456_AB6BB3D9926EC1A1__CTOR_OFFSET))(this);
	}

	::System::Void F8E360F2226E9EA3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA8D89FC7F26E456_AB6BB3D9926EC1A1_F8E360F2226E9EA3_OFFSET))(this);
	}
};
