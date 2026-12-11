#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AWSRegion; }
namespace Amazon::Runtime { class FallbackRegionFactory_RegionGenerator; }

#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5A8730)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A8770)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_0_OFFSET UNITYSDK_OFFSET(0xD5A8780)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_1_OFFSET UNITYSDK_OFFSET(0xD5A87D0)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_2_OFFSET UNITYSDK_OFFSET(0xD5A8820)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_3_OFFSET UNITYSDK_OFFSET(0xD5A88C0)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_4_OFFSET UNITYSDK_OFFSET(0xD5A8910)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_5_OFFSET UNITYSDK_OFFSET(0xD5A8960)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_6_OFFSET UNITYSDK_OFFSET(0xD5A89B0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FallbackRegionFactory___c_TypeDefinitionIndex = 41087;

	class FallbackRegionFactory___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory___c_TypeDefinitionIndex)->GetStaticField(0x1728, 2);
		}
		static ::Amazon::Runtime::FallbackRegionFactory_RegionGenerator** StaticGet___9__12_2()
		{
			return (::Amazon::Runtime::FallbackRegionFactory_RegionGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory___c_TypeDefinitionIndex)->GetStaticField(0x1730, 2);
		}
		static ::Amazon::Runtime::FallbackRegionFactory_RegionGenerator** StaticGet___9__12_4()
		{
			return (::Amazon::Runtime::FallbackRegionFactory_RegionGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory___c_TypeDefinitionIndex)->GetStaticField(0x1738, 2);
		}
		static ::Amazon::Runtime::FallbackRegionFactory_RegionGenerator** StaticGet___9__12_0()
		{
			return (::Amazon::Runtime::FallbackRegionFactory_RegionGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory___c_TypeDefinitionIndex)->GetStaticField(0x1740, 2);
		}
		static ::Amazon::Runtime::FallbackRegionFactory_RegionGenerator** StaticGet___9__12_1()
		{
			return (::Amazon::Runtime::FallbackRegionFactory_RegionGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory___c_TypeDefinitionIndex)->GetStaticField(0x1748, 2);
		}
		static ::Amazon::Runtime::FallbackRegionFactory_RegionGenerator** StaticGet___9__12_5()
		{
			return (::Amazon::Runtime::FallbackRegionFactory_RegionGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory___c_TypeDefinitionIndex)->GetStaticField(0x1750, 2);
		}
		static ::Amazon::Runtime::FallbackRegionFactory_RegionGenerator** StaticGet___9__12_3()
		{
			return (::Amazon::Runtime::FallbackRegionFactory_RegionGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory___c_TypeDefinitionIndex)->GetStaticField(0x1758, 2);
		}
		static ::Amazon::Runtime::FallbackRegionFactory_RegionGenerator** StaticGet___9__12_6()
		{
			return (::Amazon::Runtime::FallbackRegionFactory_RegionGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory___c_TypeDefinitionIndex)->GetStaticField(0x1760, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::AWSRegion* _Reset_b__12_0()
		{
			return ((::Amazon::Runtime::AWSRegion*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_0_OFFSET))(this);
		}

		::Amazon::Runtime::AWSRegion* _Reset_b__12_1()
		{
			return ((::Amazon::Runtime::AWSRegion*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_1_OFFSET))(this);
		}

		::Amazon::Runtime::AWSRegion* _Reset_b__12_2()
		{
			return ((::Amazon::Runtime::AWSRegion*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_2_OFFSET))(this);
		}

		::Amazon::Runtime::AWSRegion* _Reset_b__12_3()
		{
			return ((::Amazon::Runtime::AWSRegion*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_3_OFFSET))(this);
		}

		::Amazon::Runtime::AWSRegion* _Reset_b__12_4()
		{
			return ((::Amazon::Runtime::AWSRegion*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_4_OFFSET))(this);
		}

		::Amazon::Runtime::AWSRegion* _Reset_b__12_5()
		{
			return ((::Amazon::Runtime::AWSRegion*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_5_OFFSET))(this);
		}

		::Amazon::Runtime::AWSRegion* _Reset_b__12_6()
		{
			return ((::Amazon::Runtime::AWSRegion*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY___C__RESET_B__12_6_OFFSET))(this);
		}
	};
}
