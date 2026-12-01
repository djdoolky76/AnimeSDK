#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Material; }

#define OODKOLPLKHP__CTOR_OFFSET UNITYSDK_OFFSET(0x833240)

inline static constexpr unsigned int OODKOLPLKHP_TypeDefinitionIndex = 58340;

struct alignas(8) OODKOLPLKHP
{
	::System::Boolean HCDKEPJOKDM; // 0x10
	::System::Byte _padding0[0x7];
	::UnityEngine::Material* POPHLJFOCPN; // 0x18
	::UnityEngine::Material* GEPEEGEEAGI; // 0x20
	::System::Single EDEAMPDMCGC; // 0x28
	::System::Byte _padding1[0x4];
	::System::Func_1<::System::Boolean>* KBJNMGIFNLE; // 0x30

	::System::Void _ctor(::UnityEngine::Material* HPPKJKGLOHC, ::UnityEngine::Material* PECEANJONEP, ::System::Single POADMJHFHOE, ::System::Func_1<::System::Boolean>* DNIDLPHOBFB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Single, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OODKOLPLKHP__CTOR_OFFSET))(this, HPPKJKGLOHC, PECEANJONEP, POADMJHFHOE, DNIDLPHOBFB);
	}
};
