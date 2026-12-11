#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AsyncOperation; }

#define FE9D7434D0922327_FC9DFB58D6C12F08_F6B6BE3DA66D8E4F_OFFSET UNITYSDK_OFFSET(0xB549260)
#define FE9D7434D0922327_FC9DFB58D6C12F08__CTOR_OFFSET UNITYSDK_OFFSET(0xB549250)

inline static constexpr unsigned int FE9D7434D0922327_FC9DFB58D6C12F08_TypeDefinitionIndex = 7861;

class FE9D7434D0922327_FC9DFB58D6C12F08 : public ::System::Object
{
public:
	::UnityEngine::AsyncOperation* FF39F857CDC53AB5; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE9D7434D0922327_FC9DFB58D6C12F08__CTOR_OFFSET))(this);
	}

	::System::Boolean F6B6BE3DA66D8E4F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FE9D7434D0922327_FC9DFB58D6C12F08_F6B6BE3DA66D8E4F_OFFSET))(this);
	}
};
