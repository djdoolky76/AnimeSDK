#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace TMPro { class KerningPair; }

#define TMPRO_KERNINGTABLE___C__DISPLAYCLASS4_0__ADDGLYPHPAIRADJUSTMENTRECORD_B__0_OFFSET UNITYSDK_OFFSET(0x14F66850)
#define TMPRO_KERNINGTABLE___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14F66000)

namespace TMPro
{
	inline static constexpr unsigned int KerningTable___c__DisplayClass4_0_TypeDefinitionIndex = 55658;

	class KerningTable___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::UInt32 second; // 0x10
		::System::UInt32 first; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_KERNINGTABLE___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _AddGlyphPairAdjustmentRecord_b__0(::TMPro::KerningPair* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::TMPro::KerningPair*))((::PBYTE)hIl2Cpp + TMPRO_KERNINGTABLE___C__DISPLAYCLASS4_0__ADDGLYPHPAIRADJUSTMENTRECORD_B__0_OFFSET))(this, BFADF3D8BE4A3DE6);
		}
	};
}
