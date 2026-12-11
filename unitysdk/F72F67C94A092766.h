#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::AI { class NavMeshObstacle; }

#define F72F67C94A092766_E2351FA00F76BB91_OFFSET UNITYSDK_OFFSET(0x8B06B10)
#define F72F67C94A092766__CTOR_OFFSET UNITYSDK_OFFSET(0x8B06E10)

inline static constexpr unsigned int F72F67C94A092766_TypeDefinitionIndex = 20509;

struct alignas(8) F72F67C94A092766
{
	::UnityEngine::AI::NavMeshObstacle* BCBE9694828E07D1; // 0x10
	::UnityEngine::Vector2 ABFC68F508E050EA; // 0x18
	::UnityEngine::Vector2 FEEE9B2E06331358; // 0x20
	::UnityEngine::Vector2 AE6294FE91055F76; // 0x28
	::UnityEngine::Vector2 FC4D6DB807F03C2C; // 0x30
	::System::Single A5E061E4CFF0D2B0; // 0x38
	::System::Single B4444EAF11E8B337; // 0x3C
	::System::Boolean FD447F9F3C5EC7B5; // 0x40
	::System::Byte _padding0[0x3];
	::System::Single B799A79B2D2CC921; // 0x44
	::System::Single F659D7A47FA18F2F; // 0x48

	::System::Void _ctor(::UnityEngine::AI::NavMeshObstacle* FF234AD3F764F6AB, ::UnityEngine::Vector2 FDA3051A4860F5DD, ::UnityEngine::Vector2 E728BD88A54752D9, ::UnityEngine::Vector2 EEFF766327C7C1B6, ::UnityEngine::Vector2 BB3208FA55566782, ::System::Boolean A581CB9A75018E07, ::System::Single EA6A79E28A540123, ::System::Single FE4BFAE9C9B75F03, ::System::Single A1914CEA638ADCA6, ::System::Single F3AD70634A424D25)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AI::NavMeshObstacle*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + F72F67C94A092766__CTOR_OFFSET))(this, FF234AD3F764F6AB, FDA3051A4860F5DD, E728BD88A54752D9, EEFF766327C7C1B6, BB3208FA55566782, A581CB9A75018E07, EA6A79E28A540123, FE4BFAE9C9B75F03, A1914CEA638ADCA6, F3AD70634A424D25);
	}

	::System::Single E2351FA00F76BB91(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector2& EC418B61D7338683)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + F72F67C94A092766_E2351FA00F76BB91_OFFSET))(this, F9EF1CDB5AE4F0DF, EC418B61D7338683);
	}
};
