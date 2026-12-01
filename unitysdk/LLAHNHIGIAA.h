#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LLAHNHIGIAA_CDDGEKGFPPH_OFFSET UNITYSDK_OFFSET(0x13603660)
#define LLAHNHIGIAA_JHJLJENABIF_OFFSET UNITYSDK_OFFSET(0x13603B30)
#define LLAHNHIGIAA_LCBOLDCFFOI_OFFSET UNITYSDK_OFFSET(0x136038E0)
#define LLAHNHIGIAA_OLIGFKGPCPA_OFFSET UNITYSDK_OFFSET(0x13603620)

inline static constexpr unsigned int LLAHNHIGIAA_TypeDefinitionIndex = 80284;

class LLAHNHIGIAA : public ::System::Object
{
public:
	// static const ::System::String* AIPEOMNIEEE; // 0x0

	static ::System::String* OLIGFKGPCPA()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + LLAHNHIGIAA_OLIGFKGPCPA_OFFSET))();
	}

	static ::System::String* CDDGEKGFPPH()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + LLAHNHIGIAA_CDDGEKGFPPH_OFFSET))();
	}

	static ::System::Void JHJLJENABIF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLAHNHIGIAA_JHJLJENABIF_OFFSET))();
	}

	static ::System::String* LCBOLDCFFOI(::System::String* NPEBDKCKMOI)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + LLAHNHIGIAA_LCBOLDCFFOI_OFFSET))(NPEBDKCKMOI);
	}
};
