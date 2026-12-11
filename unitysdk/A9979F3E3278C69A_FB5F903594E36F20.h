#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define A9979F3E3278C69A_FB5F903594E36F20_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xBFCF000)
#define A9979F3E3278C69A_FB5F903594E36F20__CTOR_OFFSET UNITYSDK_OFFSET(0xBFCE6B0)

inline static constexpr unsigned int A9979F3E3278C69A_FB5F903594E36F20_TypeDefinitionIndex = 1225;

class A9979F3E3278C69A_FB5F903594E36F20 : public ::System::Object
{
public:
	::System::String* BC2772C6F4507DEE; // 0x10
	::System::String* AFC471006E651C96; // 0x18
	::UnityEngine::Material* B81365029BF3C26C; // 0x20
	::System::UInt32 B09041D45FDA2643; // 0x28

	::System::Void _ctor(::System::String* AFC471006E651C96, ::System::String* BC2772C6F4507DEE, ::UnityEngine::Material* B81365029BF3C26C, ::System::UInt32 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::UnityEngine::Material*, ::System::UInt32))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FB5F903594E36F20__CTOR_OFFSET))(this, AFC471006E651C96, BC2772C6F4507DEE, B81365029BF3C26C, E60C781D5FF2FD9B);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FB5F903594E36F20_F9F7B2FD87445509_OFFSET))(this);
	}
};
