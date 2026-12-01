#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOOJFLOAJBP;
namespace System { class String; }

#define JDNMALPLEKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1562F3C0)

inline static constexpr unsigned int JDNMALPLEKG_TypeDefinitionIndex = 83709;

class JDNMALPLEKG : public ::System::Object
{
public:
	::System::String* BDNEIOMKGHN; // 0x10
	::FOOJFLOAJBP* DOLFEABJOIJ; // 0x18

	::System::Void _ctor(::FOOJFLOAJBP* NCDDEENGDPB, ::System::String* JOEELHDPEGK)
	{
		return ((::System::Void(*)(::PVOID, ::FOOJFLOAJBP*, ::System::String*))((::PBYTE)hIl2Cpp + JDNMALPLEKG__CTOR_OFFSET))(this, NCDDEENGDPB, JOEELHDPEGK);
	}
};
