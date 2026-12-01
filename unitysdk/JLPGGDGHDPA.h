#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define JLPGGDGHDPA_APBKINAPCKL_OFFSET UNITYSDK_OFFSET(0xFED9040)
#define JLPGGDGHDPA_CAANAFDINGJ_OFFSET UNITYSDK_OFFSET(0xFED8D90)
#define JLPGGDGHDPA_CGKFKINLDAN_OFFSET UNITYSDK_OFFSET(0xFED9590)
#define JLPGGDGHDPA_EMBDIFNBNOF_OFFSET UNITYSDK_OFFSET(0xFED90B0)
#define JLPGGDGHDPA_FGMBKAPIIDE_OFFSET UNITYSDK_OFFSET(0xFED8F10)
#define JLPGGDGHDPA_LDDPPDNEEBB_OFFSET UNITYSDK_OFFSET(0xFED9520)
#define JLPGGDGHDPA_NEFDNGFKGCH_OFFSET UNITYSDK_OFFSET(0xFED94B0)
#define JLPGGDGHDPA_ODMDKNGGPGK_OFFSET UNITYSDK_OFFSET(0xFED9380)
#define JLPGGDGHDPA__CTOR_OFFSET UNITYSDK_OFFSET(0xFED8CE0)

inline static constexpr unsigned int JLPGGDGHDPA_TypeDefinitionIndex = 76295;

class JLPGGDGHDPA : public ::System::Object
{
public:
	::System::Text::StringBuilder* GKNMNJGLLJO; // 0x10
	::System::String* FIHDHOEOJAK; // 0x18
	::System::String* ECMLAFHKEIF; // 0x20
	::System::Int32 CINCIOPGMAK; // 0x28
	::System::Int32 GEPMOIKKPEB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPGGDGHDPA__CTOR_OFFSET))(this);
	}

	::System::Boolean CAANAFDINGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPGGDGHDPA_CAANAFDINGJ_OFFSET))(this);
	}

	::System::Boolean FGMBKAPIIDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPGGDGHDPA_FGMBKAPIIDE_OFFSET))(this);
	}

	::System::UInt32 APBKINAPCKL()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPGGDGHDPA_APBKINAPCKL_OFFSET))(this);
	}

	::System::Boolean ODMDKNGGPGK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPGGDGHDPA_ODMDKNGGPGK_OFFSET))(this);
	}

	::System::Void NEFDNGFKGCH(::System::String*& HELNPEIGCPP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + JLPGGDGHDPA_NEFDNGFKGCH_OFFSET))(this, HELNPEIGCPP);
	}

	::System::Int32 LDDPPDNEEBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPGGDGHDPA_LDDPPDNEEBB_OFFSET))(this);
	}

	::System::String* EMBDIFNBNOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPGGDGHDPA_EMBDIFNBNOF_OFFSET))(this);
	}

	::System::Single CGKFKINLDAN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPGGDGHDPA_CGKFKINLDAN_OFFSET))(this);
	}
};
