#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define JGNLEGCGHCH___C_FMOBHCCKGJJ_OFFSET UNITYSDK_OFFSET(0x18274560)
#define JGNLEGCGHCH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18274510)
#define JGNLEGCGHCH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18274550)

inline static constexpr unsigned int JGNLEGCGHCH___c_TypeDefinitionIndex = 77838;

class JGNLEGCGHCH___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__14_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JGNLEGCGHCH___c_TypeDefinitionIndex)->GetStaticField(0x3AF10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JGNLEGCGHCH___c_TypeDefinitionIndex)->GetStaticField(0x3AF18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGNLEGCGHCH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNLEGCGHCH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FMOBHCCKGJJ(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JGNLEGCGHCH___C_FMOBHCCKGJJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
