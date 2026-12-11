#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define LOGTOUCHOBJ_AD23A77F91C4A9FF_FBC575FA1B62058F_OFFSET UNITYSDK_OFFSET(0xA09A250)
#define LOGTOUCHOBJ_AD23A77F91C4A9FF__CTOR_OFFSET UNITYSDK_OFFSET(0xA0987B0)

inline static constexpr unsigned int LogTouchObj_AD23A77F91C4A9FF_TypeDefinitionIndex = 2567;

class LogTouchObj_AD23A77F91C4A9FF : public ::System::Object
{
public:
	::System::String* B80B6ECACEB5C123; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_AD23A77F91C4A9FF__CTOR_OFFSET))(this);
	}

	::System::Boolean FBC575FA1B62058F(::UnityEngine::Transform* E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_AD23A77F91C4A9FF_FBC575FA1B62058F_OFFSET))(this, E3528DD04464D710);
	}
};
