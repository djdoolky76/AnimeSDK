#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/LanguageSizeFontBrushStyle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_CONFIG_LANGUAGEFONTBRUSHSTYLE___C_OCMJONAPOCC_OFFSET UNITYSDK_OFFSET(0x1D8A1550)
#define MOLEMOLE_CONFIG_LANGUAGEFONTBRUSHSTYLE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D8A1500)
#define MOLEMOLE_CONFIG_LANGUAGEFONTBRUSHSTYLE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8A1540)

namespace MoleMole::Config
{
	inline static constexpr unsigned int LanguageFontBrushStyle___c_TypeDefinitionIndex = 76092;

	class LanguageFontBrushStyle___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LanguageFontBrushStyle___c_TypeDefinitionIndex)->GetStaticField(0x3EEE0);
		}
		static ::System::Comparison_1<::MoleMole::Config::LanguageSizeFontBrushStyle>** StaticGet___9__9_0()
		{
			return (::System::Comparison_1<::MoleMole::Config::LanguageSizeFontBrushStyle>**)Il2CppClass::FromTypeDefinitionIndex(LanguageFontBrushStyle___c_TypeDefinitionIndex)->GetStaticField(0x3EEE8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_LANGUAGEFONTBRUSHSTYLE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_LANGUAGEFONTBRUSHSTYLE___C__CTOR_OFFSET))(this);
		}

		::System::Int32 OCMJONAPOCC(::MoleMole::Config::LanguageSizeFontBrushStyle PCFDCCAFEGO, ::MoleMole::Config::LanguageSizeFontBrushStyle MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::LanguageSizeFontBrushStyle, ::MoleMole::Config::LanguageSizeFontBrushStyle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_LANGUAGEFONTBRUSHSTYLE___C_OCMJONAPOCC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}
	};
}
