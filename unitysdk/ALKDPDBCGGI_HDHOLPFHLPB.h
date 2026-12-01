#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALKDPDBCGGI_NOFAINFCLAM;
namespace System { class String; }

#define ALKDPDBCGGI_HDHOLPFHLPB_LPBBEMOAECL_OFFSET UNITYSDK_OFFSET(0x18D9CFA0)
#define ALKDPDBCGGI_HDHOLPFHLPB__CTOR_OFFSET UNITYSDK_OFFSET(0x18D9CF90)

inline static constexpr unsigned int ALKDPDBCGGI_HDHOLPFHLPB_TypeDefinitionIndex = 73534;

class ALKDPDBCGGI_HDHOLPFHLPB : public ::System::Object
{
public:
	::ALKDPDBCGGI_NOFAINFCLAM* JOKIHLJDNPP; // 0x10
	::System::Single FBGMCPJBBBE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKDPDBCGGI_HDHOLPFHLPB__CTOR_OFFSET))(this);
	}

	::System::String* LPBBEMOAECL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKDPDBCGGI_HDHOLPFHLPB_LPBBEMOAECL_OFFSET))(this);
	}
};
