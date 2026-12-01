#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class Stream; }

#define HNJPKFIDKMB_BNGJBONGBCL_OFFSET UNITYSDK_OFFSET(0x20B29480)
#define HNJPKFIDKMB_EJFNFFMKJOF_OFFSET UNITYSDK_OFFSET(0x20B291B0)
#define HNJPKFIDKMB_FOGBOHAFPFG_1_OFFSET UNITYSDK_OFFSET(0x20B29330)
#define HNJPKFIDKMB_FOGBOHAFPFG_OFFSET UNITYSDK_OFFSET(0x20B292B0)
#define HNJPKFIDKMB_NLGCDCGKBLF_1_OFFSET UNITYSDK_OFFSET(0x20B29430)
#define HNJPKFIDKMB_NLGCDCGKBLF_OFFSET UNITYSDK_OFFSET(0x20B291F0)

inline static constexpr unsigned int HNJPKFIDKMB_TypeDefinitionIndex = 8069;

class HNJPKFIDKMB : public ::System::Object
{
public:
	// static const ::System::String* BGBJNPODHBE; // 0x0

	static ::System::UInt32 EJFNFFMKJOF(::System::Int32 PLKMLECBOOF)
	{
		return ((::System::UInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + HNJPKFIDKMB_EJFNFFMKJOF_OFFSET))(PLKMLECBOOF);
	}

	static ::System::String* NLGCDCGKBLF(::System::UInt32 PLKMLECBOOF, ::System::Byte DHOKLMHIIMG)
	{
		return ((::System::String*(*)(::System::UInt32, ::System::Byte))((::PBYTE)hIl2Cpp + HNJPKFIDKMB_NLGCDCGKBLF_OFFSET))(PLKMLECBOOF, DHOKLMHIIMG);
	}

	static ::System::Int32 FOGBOHAFPFG(::System::IO::Stream* MBMFEGPFAHA)
	{
		return ((::System::Int32(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + HNJPKFIDKMB_FOGBOHAFPFG_OFFSET))(MBMFEGPFAHA);
	}

	static ::System::Int32 FOGBOHAFPFG_1(::System::String* HELNPEIGCPP)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + HNJPKFIDKMB_FOGBOHAFPFG_1_OFFSET))(HELNPEIGCPP);
	}

	static ::System::String* NLGCDCGKBLF_1(::System::Int32 PLKMLECBOOF, ::System::Byte DHOKLMHIIMG)
	{
		return ((::System::String*(*)(::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + HNJPKFIDKMB_NLGCDCGKBLF_1_OFFSET))(PLKMLECBOOF, DHOKLMHIIMG);
	}

	static ::System::UInt64 BNGJBONGBCL(::System::String* JFIPJBGCKKL)
	{
		return ((::System::UInt64(*)(::System::String*))((::PBYTE)hIl2Cpp + HNJPKFIDKMB_BNGJBONGBCL_OFFSET))(JFIPJBGCKKL);
	}
};
