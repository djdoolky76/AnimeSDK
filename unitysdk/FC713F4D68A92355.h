#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FC713F4D68A92355_B973E2B6F2DB88DA_OFFSET UNITYSDK_OFFSET(0xA2AB4E0)
#define FC713F4D68A92355_E5D9D355F95408F4_OFFSET UNITYSDK_OFFSET(0xA2AB390)
#define FC713F4D68A92355_EEEA823089F17C8E_OFFSET UNITYSDK_OFFSET(0xA2AB440)
#define FC713F4D68A92355_F89EC92A01D4FD01_OFFSET UNITYSDK_OFFSET(0xA2AB670)
#define FC713F4D68A92355_FC6B9C69BFBF5112_OFFSET UNITYSDK_OFFSET(0xA2AB200)

inline static constexpr unsigned int FC713F4D68A92355_TypeDefinitionIndex = 24428;

class FC713F4D68A92355 : public ::System::Object
{
public:
	static ::System::UInt64* StaticGet_F563246B2A5F390C()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(FC713F4D68A92355_TypeDefinitionIndex)->GetStaticField(0x72F8, 1);
	}
	// static const ::System::UInt64 ACB3B5A1DD7E4C42 = 0x0; // 0x0

	static ::System::Boolean FC6B9C69BFBF5112(::System::UInt64& FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::System::UInt64&))((::PBYTE)hIl2Cpp + FC713F4D68A92355_FC6B9C69BFBF5112_OFFSET))(FACD45542242DFC4);
	}

	static ::System::UInt64 E5D9D355F95408F4()
	{
		return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + FC713F4D68A92355_E5D9D355F95408F4_OFFSET))();
	}

	static ::System::Boolean EEEA823089F17C8E(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + FC713F4D68A92355_EEEA823089F17C8E_OFFSET))(FACD45542242DFC4);
	}

	static ::System::Boolean B973E2B6F2DB88DA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FC713F4D68A92355_B973E2B6F2DB88DA_OFFSET))();
	}

	static ::System::UInt64 F89EC92A01D4FD01()
	{
		return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + FC713F4D68A92355_F89EC92A01D4FD01_OFFSET))();
	}
};
