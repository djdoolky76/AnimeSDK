#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;

#define GJJMNIBBAKG_GLOALAMIMAL_JPLGGGANNGE_OFFSET UNITYSDK_OFFSET(0x1684EB20)
#define GJJMNIBBAKG_GLOALAMIMAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1684EB10)

inline static constexpr unsigned int GJJMNIBBAKG_GLOALAMIMAL_TypeDefinitionIndex = 83513;

class GJJMNIBBAKG_GLOALAMIMAL : public ::System::Object
{
public:
	::System::Single LHPBAGCFALE; // 0x10
	::System::Single CJHHHKFGEAM; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJJMNIBBAKG_GLOALAMIMAL__CTOR_OFFSET))(this);
	}

	::System::Void JPLGGGANNGE(::FLIAIFKGEGI* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + GJJMNIBBAKG_GLOALAMIMAL_JPLGGGANNGE_OFFSET))(this, GOPGFMPGLAA);
	}
};
