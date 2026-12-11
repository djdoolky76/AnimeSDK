#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F14153724FBB4353;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define AB721500F36627D3_EBE56B80AFE13087__CTOR_OFFSET UNITYSDK_OFFSET(0xC1A6400)

inline static constexpr unsigned int AB721500F36627D3_EBE56B80AFE13087_TypeDefinitionIndex = 11841;

class AB721500F36627D3_EBE56B80AFE13087 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::F14153724FBB4353*>* E7B887A8887D8CA0; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* BEC4066BD113C8B4; // 0x18
	::F14153724FBB4353* AD6E1BF099EB699A; // 0x20
	::UnityEngine::Renderer* FC7CC8E3DF476943; // 0x28
	::System::Single F12C27FD122546E3; // 0x30
	::System::Boolean E6B76E4E056B1DF3; // 0x34
	::System::Byte _padding0[0x3];
	::System::Single E56A4760C9B3F6F1; // 0x38
	::System::Single F9AE50C6291ECB97; // 0x3C
	::System::Single ABA6BEE09E2E935B; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB721500F36627D3_EBE56B80AFE13087__CTOR_OFFSET))(this);
	}
};
