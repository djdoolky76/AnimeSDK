#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F5DCD5D793C92D4A.h"

class E91853C4D319B66D;
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define ABA529FF4AFBB901_B0F106947AC3557D_OFFSET UNITYSDK_OFFSET(0xB5CE7E0)
#define ABA529FF4AFBB901_B1985F7D7094604F_OFFSET UNITYSDK_OFFSET(0xB5CE6B0)
#define ABA529FF4AFBB901_B326CB72C10BD21B_OFFSET UNITYSDK_OFFSET(0xB5CE6A0)
#define ABA529FF4AFBB901__CTOR_OFFSET UNITYSDK_OFFSET(0xB5CE630)

inline static constexpr unsigned int ABA529FF4AFBB901_TypeDefinitionIndex = 8093;

class ABA529FF4AFBB901 : public ::F5DCD5D793C92D4A
{
public:
	::UnityEngine::Transform* BC540AF61DCC47B7; // 0x18
	::UnityEngine::Renderer* FFF8FAD868279C45; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABA529FF4AFBB901__CTOR_OFFSET))(this);
	}

	::System::Void B326CB72C10BD21B(::UnityEngine::Transform* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + ABA529FF4AFBB901_B326CB72C10BD21B_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B1985F7D7094604F(::UnityEngine::Transform* B10462749E324DFC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + ABA529FF4AFBB901_B1985F7D7094604F_OFFSET))(this, B10462749E324DFC);
	}

	::System::Void B0F106947AC3557D(::E91853C4D319B66D* F9BABB2629E7DCAA, ::System::Int32 BECC9B7F62B4485B)
	{
		return ((::System::Void(*)(::PVOID, ::E91853C4D319B66D*, ::System::Int32))((::PBYTE)hIl2Cpp + ABA529FF4AFBB901_B0F106947AC3557D_OFFSET))(this, F9BABB2629E7DCAA, BECC9B7F62B4485B);
	}
};
