#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBGKGHJHLNC_BNGKDFKNPEK;
namespace System { class String; }

#define OBGKGHJHLNC_LFJBMJJOJIJ_DLNBPANNDAI_OFFSET UNITYSDK_OFFSET(0x12A61770)
#define OBGKGHJHLNC_LFJBMJJOJIJ_NPHGCODMANH_OFFSET UNITYSDK_OFFSET(0x12A615C0)
#define OBGKGHJHLNC_LFJBMJJOJIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12A615B0)

inline static constexpr unsigned int OBGKGHJHLNC_LFJBMJJOJIJ_TypeDefinitionIndex = 56817;

class OBGKGHJHLNC_LFJBMJJOJIJ : public ::System::Object
{
public:
	::System::String* AEIKLMDEIJN; // 0x10
	::OBGKGHJHLNC_BNGKDFKNPEK* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_LFJBMJJOJIJ__CTOR_OFFSET))(this);
	}

	::System::Void NPHGCODMANH(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_LFJBMJJOJIJ_NPHGCODMANH_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Void DLNBPANNDAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_LFJBMJJOJIJ_DLNBPANNDAI_OFFSET))(this);
	}
};
