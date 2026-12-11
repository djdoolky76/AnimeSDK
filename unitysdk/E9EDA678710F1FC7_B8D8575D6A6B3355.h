#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E98681A9B9F05498.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define E9EDA678710F1FC7_B8D8575D6A6B3355__CTOR_OFFSET UNITYSDK_OFFSET(0xC6C7230)

inline static constexpr unsigned int E9EDA678710F1FC7_B8D8575D6A6B3355_TypeDefinitionIndex = 13818;

class E9EDA678710F1FC7_B8D8575D6A6B3355 : public ::System::Object
{
public:
	::E98681A9B9F05498 F4B6F80C5BA7AE4C; // 0x10
	::UnityEngine::Texture* F932F1921A5815E1; // 0x20
	::System::String* BCE023C2063690CF; // 0x28
	::System::Collections::Generic::List_1<::System::Object*>* F138C195D381328F; // 0x30
	::System::Action_1<::UnityEngine::Texture*>* BC4FD5E25733084C; // 0x38
	::System::Boolean A72EE1CC0EAE87A3; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9EDA678710F1FC7_B8D8575D6A6B3355__CTOR_OFFSET))(this);
	}
};
