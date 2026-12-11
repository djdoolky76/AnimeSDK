#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Localization/LanguageFontType.h"

class A9979F3E3278C69A_B137BA626702645F;
namespace System { class String; }
namespace TMPro { class TMP_FontAsset; }

#define A9979F3E3278C69A_F9308329BB75C05D_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xBFCEF20)
#define A9979F3E3278C69A_F9308329BB75C05D__CTOR_OFFSET UNITYSDK_OFFSET(0xBFCC6C0)

inline static constexpr unsigned int A9979F3E3278C69A_F9308329BB75C05D_TypeDefinitionIndex = 1224;

class A9979F3E3278C69A_F9308329BB75C05D : public ::System::Object
{
public:
	::A9979F3E3278C69A_B137BA626702645F* B1D0BD62A59D9919; // 0x10
	::System::String* BC2772C6F4507DEE; // 0x18
	::TMPro::TMP_FontAsset* BB30386B485BE7C3; // 0x20
	::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1; // 0x28
	::System::UInt32 B09041D45FDA2643; // 0x2C

	::System::Void _ctor(::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::System::String* BC2772C6F4507DEE, ::TMPro::TMP_FontAsset* BB30386B485BE7C3, ::System::UInt32 E60C781D5FF2FD9B, ::A9979F3E3278C69A_B137BA626702645F* B1D0BD62A59D9919)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LanguageFontType, ::System::String*, ::TMPro::TMP_FontAsset*, ::System::UInt32, ::A9979F3E3278C69A_B137BA626702645F*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F9308329BB75C05D__CTOR_OFFSET))(this, E515B42099B2BBF1, BC2772C6F4507DEE, BB30386B485BE7C3, E60C781D5FF2FD9B, B1D0BD62A59D9919);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F9308329BB75C05D_F9F7B2FD87445509_OFFSET))(this);
	}
};
