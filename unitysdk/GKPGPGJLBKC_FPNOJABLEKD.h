#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMLegIK;
namespace UnityEngine { class Transform; }

#define GKPGPGJLBKC_FPNOJABLEKD_HJHHPLEKBKK_OFFSET UNITYSDK_OFFSET(0x1A3C8350)
#define GKPGPGJLBKC_FPNOJABLEKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3C8340)

inline static constexpr unsigned int GKPGPGJLBKC_FPNOJABLEKD_TypeDefinitionIndex = 79902;

class GKPGPGJLBKC_FPNOJABLEKD : public ::System::Object
{
public:
	::AMLegIK* KIFHDGEKDLP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_FPNOJABLEKD__CTOR_OFFSET))(this);
	}

	::UnityEngine::Transform* HJHHPLEKBKK()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_FPNOJABLEKD_HJHHPLEKBKK_OFFSET))(this);
	}
};
