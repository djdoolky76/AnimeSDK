#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E98681A9B9F05498.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture; }

#define ADFE9DCD63F5C3F3_B136BF91D2A806AB__CTOR_OFFSET UNITYSDK_OFFSET(0xB48B7F0)

inline static constexpr unsigned int ADFE9DCD63F5C3F3_B136BF91D2A806AB_TypeDefinitionIndex = 7522;

class ADFE9DCD63F5C3F3_B136BF91D2A806AB : public ::System::Object
{
public:
	::E98681A9B9F05498 F4B6F80C5BA7AE4C; // 0x10
	::System::Action_1<::UnityEngine::Texture*>* BC4FD5E25733084C; // 0x20
	::System::Boolean A72EE1CC0EAE87A3; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADFE9DCD63F5C3F3_B136BF91D2A806AB__CTOR_OFFSET))(this);
	}
};
