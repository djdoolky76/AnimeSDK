#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/AndroidJavaObject.h"

namespace System { class String; }

#define UNITYENGINE_ANDROIDJAVACLASS__ANDROIDJAVACLASS_OFFSET UNITYSDK_OFFSET(0x15016860)
#define UNITYENGINE_ANDROIDJAVACLASS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1500F890)
#define UNITYENGINE_ANDROIDJAVACLASS__CTOR_OFFSET UNITYSDK_OFFSET(0x1500EBF0)

namespace UnityEngine
{
	inline static constexpr unsigned int AndroidJavaClass_TypeDefinitionIndex = 60698;

	class AndroidJavaClass : public ::UnityEngine::AndroidJavaObject
	{
	public:
		::System::Void _ctor(::System::IntPtr B0F02C6EF4C71165)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJAVACLASS__CTOR_OFFSET))(this, B0F02C6EF4C71165);
		}

		::System::Void _ctor_1(::System::String* B057EDD21733B712)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJAVACLASS__CTOR_1_OFFSET))(this, B057EDD21733B712);
		}

		::System::Void _AndroidJavaClass(::System::String* B057EDD21733B712)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJAVACLASS__ANDROIDJAVACLASS_OFFSET))(this, B057EDD21733B712);
		}
	};
}
