#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace TMPro { class TMP_FontAsset; }

#define A9979F3E3278C69A_FB49444DFC97E293_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xBFCF0E0)
#define A9979F3E3278C69A_FB49444DFC97E293__CTOR_OFFSET UNITYSDK_OFFSET(0xBFC6DB0)

inline static constexpr unsigned int A9979F3E3278C69A_FB49444DFC97E293_TypeDefinitionIndex = 1226;

class A9979F3E3278C69A_FB49444DFC97E293 : public ::System::Object
{
public:
	::System::String* BC2772C6F4507DEE; // 0x10
	::System::String* E4F118C896D31A13; // 0x18
	::TMPro::TMP_FontAsset* BB30386B485BE7C3; // 0x20
	::System::UInt32 B09041D45FDA2643; // 0x28

	::System::Void _ctor(::System::String* E4F118C896D31A13, ::System::String* BC2772C6F4507DEE, ::TMPro::TMP_FontAsset* BB30386B485BE7C3, ::System::UInt32 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::TMPro::TMP_FontAsset*, ::System::UInt32))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FB49444DFC97E293__CTOR_OFFSET))(this, E4F118C896D31A13, BC2772C6F4507DEE, BB30386B485BE7C3, E60C781D5FF2FD9B);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FB49444DFC97E293_F9F7B2FD87445509_OFFSET))(this);
	}
};
