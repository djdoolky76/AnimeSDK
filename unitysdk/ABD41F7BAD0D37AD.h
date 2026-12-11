#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B58DE9FA35FE0281.h"

namespace miHoYo::HYG::UGC::Region { class GlobalRegionRenderingSettings; }

#define ABD41F7BAD0D37AD_A25041671BFC8D77_OFFSET UNITYSDK_OFFSET(0xC3A5BB0)
#define ABD41F7BAD0D37AD_EAEAFCA52185A2F9_OFFSET UNITYSDK_OFFSET(0xC3A5D00)
#define ABD41F7BAD0D37AD_EF5588762170EBA8_1_OFFSET UNITYSDK_OFFSET(0xC3A5DA0)
#define ABD41F7BAD0D37AD_EF5588762170EBA8_OFFSET UNITYSDK_OFFSET(0xC3A59B0)
#define ABD41F7BAD0D37AD__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3A5EF0)
#define ABD41F7BAD0D37AD__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A5F50)

inline static constexpr unsigned int ABD41F7BAD0D37AD_TypeDefinitionIndex = 12601;

class ABD41F7BAD0D37AD : public ::B58DE9FA35FE0281
{
public:
	static ::System::Int32* StaticGet_E37B8F743F74A31B()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ABD41F7BAD0D37AD_TypeDefinitionIndex)->GetStaticField(0x885C, 1);
	}
	static ::System::Int32* StaticGet_B49094BD856126AA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ABD41F7BAD0D37AD_TypeDefinitionIndex)->GetStaticField(0x8860, 1);
	}
	static ::System::Int32* StaticGet_B4791A5912250B02()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ABD41F7BAD0D37AD_TypeDefinitionIndex)->GetStaticField(0x8864, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABD41F7BAD0D37AD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABD41F7BAD0D37AD__CTOR_OFFSET))(this);
	}

	::System::Void EF5588762170EBA8(::miHoYo::HYG::UGC::Region::GlobalRegionRenderingSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::GlobalRegionRenderingSettings*))((::PBYTE)hIl2Cpp + ABD41F7BAD0D37AD_EF5588762170EBA8_OFFSET))(this, A2EE92131F221271);
	}

	::System::Void EAEAFCA52185A2F9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABD41F7BAD0D37AD_EAEAFCA52185A2F9_OFFSET))(this);
	}

	::System::Void A25041671BFC8D77()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABD41F7BAD0D37AD_A25041671BFC8D77_OFFSET))(this);
	}

	::System::Void EF5588762170EBA8_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABD41F7BAD0D37AD_EF5588762170EBA8_1_OFFSET))(this);
	}
};
