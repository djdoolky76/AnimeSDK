#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }

#define KCHCGDCNOGL_BMIPPGPAHPM_OFFSET UNITYSDK_OFFSET(0x181285C0)
#define KCHCGDCNOGL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18128130)
#define KCHCGDCNOGL_METHOD_10_6_OFFSET UNITYSDK_OFFSET(0x18128BD0)
#define KCHCGDCNOGL_METHOD_1_OFFSET UNITYSDK_OFFSET(0x18126FF0)
#define KCHCGDCNOGL_METHOD_2_1_OFFSET UNITYSDK_OFFSET(0x18127440)
#define KCHCGDCNOGL_METHOD_3_2_OFFSET UNITYSDK_OFFSET(0x18127890)
#define KCHCGDCNOGL_METHOD_4_3_OFFSET UNITYSDK_OFFSET(0x18127CE0)
#define KCHCGDCNOGL_METHOD_6_4_OFFSET UNITYSDK_OFFSET(0x18128170)
#define KCHCGDCNOGL_METHOD_8_5_OFFSET UNITYSDK_OFFSET(0x18128720)
#define KCHCGDCNOGL_OEAHKLPIGNH_OFFSET UNITYSDK_OFFSET(0x18128B70)
#define KCHCGDCNOGL__CCTOR_OFFSET UNITYSDK_OFFSET(0x18126FE0)

inline static constexpr unsigned int KCHCGDCNOGL_TypeDefinitionIndex = 55716;

class KCHCGDCNOGL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Byte>** StaticGet_BCAGMAPDBBE()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(KCHCGDCNOGL_TypeDefinitionIndex)->GetStaticField(0x53250);
	}
	static ::System::UInt32* StaticGet_BLGFDDOKFCM()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(KCHCGDCNOGL_TypeDefinitionIndex)->GetStaticField(0x14B20);
	}
	static ::System::UInt32* StaticGet_FFHFDMIDGAA()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(KCHCGDCNOGL_TypeDefinitionIndex)->GetStaticField(0x14B24);
	}
	static ::System::Random** StaticGet_EOGEMOBKLOH()
	{
		return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(KCHCGDCNOGL_TypeDefinitionIndex)->GetStaticField(0x0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCHCGDCNOGL__CCTOR_OFFSET))();
	}

	static ::System::Void Method_1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCHCGDCNOGL_METHOD_1_OFFSET))();
	}

	static ::System::Void Method_2_1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCHCGDCNOGL_METHOD_2_1_OFFSET))();
	}

	static ::System::Void Method_3_2()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCHCGDCNOGL_METHOD_3_2_OFFSET))();
	}

	static ::System::Void Method_4_3()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCHCGDCNOGL_METHOD_4_3_OFFSET))();
	}

	static ::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCHCGDCNOGL_KBMCCJFGBFI_OFFSET))();
	}

	static ::System::Void Method_6_4()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCHCGDCNOGL_METHOD_6_4_OFFSET))();
	}

	static ::System::Random* BMIPPGPAHPM()
	{
		return ((::System::Random*(*)())((::PBYTE)hIl2Cpp + KCHCGDCNOGL_BMIPPGPAHPM_OFFSET))();
	}

	static ::System::Void Method_8_5()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCHCGDCNOGL_METHOD_8_5_OFFSET))();
	}

	static ::System::UInt32 OEAHKLPIGNH()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + KCHCGDCNOGL_OEAHKLPIGNH_OFFSET))();
	}

	static ::System::Void Method_10_6()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCHCGDCNOGL_METHOD_10_6_OFFSET))();
	}
};
