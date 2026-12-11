#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AKUTILITIES_FIXSLASHES_1_OFFSET UNITYSDK_OFFSET(0x6199C30)
#define AKUTILITIES_FIXSLASHES_OFFSET UNITYSDK_OFFSET(0x6199C00)
#define AKUTILITIES_GETPATHINPACKAGE_OFFSET UNITYSDK_OFFSET(0x6199F50)
#define AKUTILITIES_ISRUNNINGTEST_OFFSET UNITYSDK_OFFSET(0x6199DA0)
#define AKUTILITIES__CTOR_OFFSET UNITYSDK_OFFSET(0x619A1B0)

inline static constexpr unsigned int AkUtilities_TypeDefinitionIndex = 61700;

class AkUtilities : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKUTILITIES__CTOR_OFFSET))(this);
	}

	static ::System::Void FixSlashes(::System::String*& F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::System::String*&))((::PBYTE)hIl2Cpp + AKUTILITIES_FIXSLASHES_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Boolean IsRunningTest()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AKUTILITIES_ISRUNNINGTEST_OFFSET))();
	}

	static ::System::String* GetPathInPackage(::System::String* BC2772C6F4507DEE)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AKUTILITIES_GETPATHINPACKAGE_OFFSET))(BC2772C6F4507DEE);
	}

	static ::System::Void FixSlashes_1(::System::String*& F3750C4E81B54C2E, ::System::Char BC45231077913784, ::System::Char E8A4F66BFCFFC91C, ::System::Boolean E96A187B653DDBE0)
	{
		return ((::System::Void(*)(::System::String*&, ::System::Char, ::System::Char, ::System::Boolean))((::PBYTE)hIl2Cpp + AKUTILITIES_FIXSLASHES_1_OFFSET))(F3750C4E81B54C2E, BC45231077913784, E8A4F66BFCFFC91C, E96A187B653DDBE0);
	}
};
