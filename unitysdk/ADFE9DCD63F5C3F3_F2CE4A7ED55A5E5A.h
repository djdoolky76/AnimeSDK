#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADFE9DCD63F5C3F3_B136BF91D2A806AB;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture; }

#define ADFE9DCD63F5C3F3_F2CE4A7ED55A5E5A_B0DA35DC8BD6A86C_OFFSET UNITYSDK_OFFSET(0xB48B9E0)
#define ADFE9DCD63F5C3F3_F2CE4A7ED55A5E5A__CTOR_OFFSET UNITYSDK_OFFSET(0xB48B7E0)

inline static constexpr unsigned int ADFE9DCD63F5C3F3_F2CE4A7ED55A5E5A_TypeDefinitionIndex = 7523;

class ADFE9DCD63F5C3F3_F2CE4A7ED55A5E5A : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::Texture*>* E9D9847C62D99D1C; // 0x10
	::ADFE9DCD63F5C3F3_B136BF91D2A806AB* BFCCF207E9D678FD; // 0x18
	::System::Action* EFD8455052ECA58F; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADFE9DCD63F5C3F3_F2CE4A7ED55A5E5A__CTOR_OFFSET))(this);
	}

	::System::Void B0DA35DC8BD6A86C(::UnityEngine::Texture* F9EA9852BE79F52C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + ADFE9DCD63F5C3F3_F2CE4A7ED55A5E5A_B0DA35DC8BD6A86C_OFFSET))(this, F9EA9852BE79F52C);
	}
};
