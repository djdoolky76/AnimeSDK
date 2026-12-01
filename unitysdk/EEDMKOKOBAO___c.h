#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KBFBENJEBHE;
namespace System { template <typename T> class Comparison_1; }

#define EEDMKOKOBAO___C_AMPPOJDDGFE_OFFSET UNITYSDK_OFFSET(0x1A6C0060)
#define EEDMKOKOBAO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A6C0010)
#define EEDMKOKOBAO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C0050)

inline static constexpr unsigned int EEDMKOKOBAO___c_TypeDefinitionIndex = 13144;

class EEDMKOKOBAO___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::KBFBENJEBHE*>** StaticGet___9__14_0()
	{
		return (::System::Comparison_1<::KBFBENJEBHE*>**)Il2CppClass::FromTypeDefinitionIndex(EEDMKOKOBAO___c_TypeDefinitionIndex)->GetStaticField(0x7960);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EEDMKOKOBAO___c_TypeDefinitionIndex)->GetStaticField(0x7968);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEDMKOKOBAO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDMKOKOBAO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 AMPPOJDDGFE(::KBFBENJEBHE* CLNKAKKJGIA, ::KBFBENJEBHE* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::KBFBENJEBHE*, ::KBFBENJEBHE*))((::PBYTE)hIl2Cpp + EEDMKOKOBAO___C_AMPPOJDDGFE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
