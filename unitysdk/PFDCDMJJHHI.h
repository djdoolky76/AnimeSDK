#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLNNEIJCMLO.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBottleLoginContext; }
namespace MoleMole { class UIWindowController; }
namespace System { class String; }

#define PFDCDMJJHHI_DJJNILGKJLF_OFFSET UNITYSDK_OFFSET(0x18766930)
#define PFDCDMJJHHI_ENNCDIMAEAA_OFFSET UNITYSDK_OFFSET(0x18766770)
#define PFDCDMJJHHI_GAPKEALCIEH_OFFSET UNITYSDK_OFFSET(0x187671B0)
#define PFDCDMJJHHI_HOLHCGIGFEC_OFFSET UNITYSDK_OFFSET(0x18767030)
#define PFDCDMJJHHI_IJLENNOGBNP_OFFSET UNITYSDK_OFFSET(0x187673D0)
#define PFDCDMJJHHI_IPOIEJJCACF_OFFSET UNITYSDK_OFFSET(0x18766A70)
#define PFDCDMJJHHI_MKBAPOGBKOF_OFFSET UNITYSDK_OFFSET(0x18766C90)

inline static constexpr unsigned int PFDCDMJJHHI_TypeDefinitionIndex = 85440;

class PFDCDMJJHHI : public ::System::Object
{
public:
	static ::MoleMole::UIBottleLoginContext* ENNCDIMAEAA(::System::Int32 CDGNFGIENJE)
	{
		return ((::MoleMole::UIBottleLoginContext*(*)(::System::Int32))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_ENNCDIMAEAA_OFFSET))(CDGNFGIENJE);
	}

	static ::System::Void DJJNILGKJLF(::System::String* LGINHBHMIJP)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_DJJNILGKJLF_OFFSET))(LGINHBHMIJP);
	}

	static ::System::Void MKBAPOGBKOF(::LLNNEIJCMLO EDLHIBBHHIK, ::System::String* LGINHBHMIJP)
	{
		return ((::System::Void(*)(::LLNNEIJCMLO, ::System::String*))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_MKBAPOGBKOF_OFFSET))(EDLHIBBHHIK, LGINHBHMIJP);
	}

	static ::System::Boolean HOLHCGIGFEC(::MoleMole::UIWindowController* DMAADPLAOLH)
	{
		return ((::System::Boolean(*)(::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_HOLHCGIGFEC_OFFSET))(DMAADPLAOLH);
	}

	static ::System::Void GAPKEALCIEH(::System::String* LGINHBHMIJP)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_GAPKEALCIEH_OFFSET))(LGINHBHMIJP);
	}

	static ::System::Void IPOIEJJCACF(::LLNNEIJCMLO MBBEMCEPGBC, ::System::String* LGINHBHMIJP)
	{
		return ((::System::Void(*)(::LLNNEIJCMLO, ::System::String*))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_IPOIEJJCACF_OFFSET))(MBBEMCEPGBC, LGINHBHMIJP);
	}

	static ::System::Void IJLENNOGBNP(::System::Int32 FOGEFKECIFM, ::System::Int32 DDLOCFHCEPF)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_IJLENNOGBNP_OFFSET))(FOGEFKECIFM, DDLOCFHCEPF);
	}
};
