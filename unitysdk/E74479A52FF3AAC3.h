#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class LipAnimData; }
namespace miHoYo::HYG { class LipCurveData; }

#define E74479A52FF3AAC3_A0AB118F3F91CBF9_OFFSET UNITYSDK_OFFSET(0xCDFAAD0)
#define E74479A52FF3AAC3_AC2AE7D18F93F529_OFFSET UNITYSDK_OFFSET(0xCDFB500)
#define E74479A52FF3AAC3_AE8AB35C93822A73_OFFSET UNITYSDK_OFFSET(0xCDFB510)
#define E74479A52FF3AAC3_B0DDC209E47F2264_OFFSET UNITYSDK_OFFSET(0xCDFAD50)
#define E74479A52FF3AAC3_BCEF3DE0CE2220A4_OFFSET UNITYSDK_OFFSET(0xCDFAD60)
#define E74479A52FF3AAC3_E763F9767CF1BCCF_OFFSET UNITYSDK_OFFSET(0xCDFB310)
#define E74479A52FF3AAC3_EEC3B72A9297D7FF_OFFSET UNITYSDK_OFFSET(0xCDFB4C0)
#define E74479A52FF3AAC3_F55BEEAEFBDD5094_OFFSET UNITYSDK_OFFSET(0xCDFAD40)
#define E74479A52FF3AAC3_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0xCDFB200)
#define E74479A52FF3AAC3__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDFAAA0)
#define E74479A52FF3AAC3__CTOR_OFFSET UNITYSDK_OFFSET(0xCDFB450)

inline static constexpr unsigned int E74479A52FF3AAC3_TypeDefinitionIndex = 16369;

class E74479A52FF3AAC3 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_A5F0757295D7D0DB()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E74479A52FF3AAC3_TypeDefinitionIndex)->GetStaticField(0xC810, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet_B7E0B86B6803DFE3()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(E74479A52FF3AAC3_TypeDefinitionIndex)->GetStaticField(0xC818, 2);
	}
	// static const ::System::Single AA98AC42BE524584; // 0x0
	::Il2CppArray<::miHoYo::HYG::LipCurveData*>* EBBD75B608938122; // 0x10
	::System::Single E893EBF544B7837B; // 0x18
	::System::Boolean F0A1FE27DCD0D6CD; // 0x1C
	::System::Boolean F3A5B8C9FA4D49AC; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Single E1F6DBD18B1BA25A; // 0x20
	::System::Single B941FCC570B02492; // 0x24
	::System::Single ABD4178E0D5CD402; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E74479A52FF3AAC3__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E74479A52FF3AAC3__CTOR_OFFSET))(this);
	}

	::System::Single F55BEEAEFBDD5094()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E74479A52FF3AAC3_F55BEEAEFBDD5094_OFFSET))(this);
	}

	::System::Boolean B0DDC209E47F2264()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E74479A52FF3AAC3_B0DDC209E47F2264_OFFSET))(this);
	}

	::System::Boolean BCEF3DE0CE2220A4(::miHoYo::HYG::LipAnimData* AB86B43DFE29D347, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::LipAnimData*, ::System::String*&))((::PBYTE)hIl2Cpp + E74479A52FF3AAC3_BCEF3DE0CE2220A4_OFFSET))(this, AB86B43DFE29D347, BF2D9C596B514F72);
	}

	::System::Boolean E763F9767CF1BCCF(::System::Single E137857F053F828C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E74479A52FF3AAC3_E763F9767CF1BCCF_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean FFB86C725ABFD310()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E74479A52FF3AAC3_FFB86C725ABFD310_OFFSET))(this);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* A0AB118F3F91CBF9()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)())((::PBYTE)hIl2Cpp + E74479A52FF3AAC3_A0AB118F3F91CBF9_OFFSET))();
	}

	static ::Il2CppArray<::System::String*>* EEC3B72A9297D7FF()
	{
		return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + E74479A52FF3AAC3_EEC3B72A9297D7FF_OFFSET))();
	}

	::System::Void AC2AE7D18F93F529(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E74479A52FF3AAC3_AC2AE7D18F93F529_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single AE8AB35C93822A73(::System::Int32 BD3C1A31061B49A9)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E74479A52FF3AAC3_AE8AB35C93822A73_OFFSET))(this, BD3C1A31061B49A9);
	}
};
