#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADD84CBBC20CCC86.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define E9B2161413C1E986_A10BE4298D0D0A95_OFFSET UNITYSDK_OFFSET(0xBAFAE10)
#define E9B2161413C1E986_B386F281961E62FC_OFFSET UNITYSDK_OFFSET(0xBAFAE30)
#define E9B2161413C1E986_ED4D3FF1A10601FE_OFFSET UNITYSDK_OFFSET(0xBAFAE00)
#define E9B2161413C1E986_F31C8A86592B4205_OFFSET UNITYSDK_OFFSET(0xBAFADF0)
#define E9B2161413C1E986__CTOR_OFFSET UNITYSDK_OFFSET(0xBAFAE40)

inline static constexpr unsigned int E9B2161413C1E986_TypeDefinitionIndex = 9905;

class E9B2161413C1E986 : public ::ADD84CBBC20CCC86
{
public:
	::UnityEngine::Vector3 FAAE83ADD2407EB2; // 0x18
	::UnityEngine::Quaternion E6A7D3F608656CAD; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9B2161413C1E986__CTOR_OFFSET))(this);
	}

	::UnityEngine::Quaternion F31C8A86592B4205()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + E9B2161413C1E986_F31C8A86592B4205_OFFSET))(this);
	}

	::System::Void ED4D3FF1A10601FE(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E9B2161413C1E986_ED4D3FF1A10601FE_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 A10BE4298D0D0A95()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E9B2161413C1E986_A10BE4298D0D0A95_OFFSET))(this);
	}

	::System::Void B386F281961E62FC(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + E9B2161413C1E986_B386F281961E62FC_OFFSET))(this, E195662459BB85EA);
	}
};
