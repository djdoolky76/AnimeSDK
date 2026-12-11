#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F40E0BEEDB02924A.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define B874DCF4ACD63304_AE98077D5BE5AF7C_OFFSET UNITYSDK_OFFSET(0xBB7C880)
#define B874DCF4ACD63304_B49D45882E9D1E2A_OFFSET UNITYSDK_OFFSET(0xBB7CFC0)
#define B874DCF4ACD63304_B576E8EEDDA037F9_OFFSET UNITYSDK_OFFSET(0xBB7CFD0)
#define B874DCF4ACD63304_B847A6E1FE89F184_OFFSET UNITYSDK_OFFSET(0xBB7CA20)
#define B874DCF4ACD63304_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBB7CAD0)
#define B874DCF4ACD63304_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xBB7E480)
#define B874DCF4ACD63304_F1CF04019A595BB3_OFFSET UNITYSDK_OFFSET(0xBB7CEF0)
#define B874DCF4ACD63304__CTOR_OFFSET UNITYSDK_OFFSET(0xBB7C870)

inline static constexpr unsigned int B874DCF4ACD63304_TypeDefinitionIndex = 10095;

class B874DCF4ACD63304 : public ::F40E0BEEDB02924A
{
public:
	::UnityEngine::Transform* BC540AF61DCC47B7; // 0x18
	::UnityEngine::Material* B81365029BF3C26C; // 0x20
	::System::Boolean F12A49E0083213E5; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B874DCF4ACD63304__CTOR_OFFSET))(this);
	}

	::System::Void AE98077D5BE5AF7C(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B874DCF4ACD63304_AE98077D5BE5AF7C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B847A6E1FE89F184(::System::Nullable_1<::UnityEngine::Vector3> AF78CCBDE604A425)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + B874DCF4ACD63304_B847A6E1FE89F184_OFFSET))(this, AF78CCBDE604A425);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B874DCF4ACD63304_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F1CF04019A595BB3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B874DCF4ACD63304_F1CF04019A595BB3_OFFSET))(this);
	}

	::System::Boolean B49D45882E9D1E2A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B874DCF4ACD63304_B49D45882E9D1E2A_OFFSET))(this);
	}

	::System::Void B576E8EEDDA037F9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B874DCF4ACD63304_B576E8EEDDA037F9_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B874DCF4ACD63304_F0E5EC324C5583D4_OFFSET))(this);
	}
};
