#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define BAIAHDKOIPF_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0xA378E0)

inline static constexpr unsigned int BAIAHDKOIPF_TypeDefinitionIndex = 98808;

struct alignas(8) BAIAHDKOIPF
{
	::System::Boolean LLPEMAPKMPI; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 HJCGMCBJIIM; // 0x14
	::System::Int32 HGFAFAFEFPM; // 0x18
	::System::Byte _padding1[0x4];
	::Foundation::AssetPath DPKGKLHKFNK; // 0x20
	::UnityEngine::GameObject* NCKLHJCAOPF; // 0x30
	::Il2CppArray<::Foundation::AssetPath>* CHBBCJGCGEK; // 0x38
	::Il2CppArray<::UnityEngine::GameObject*>* NPKGPGLGMAP; // 0x40

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIAHDKOIPF_EBKJDEOBNDN_OFFSET))(this);
	}
};
