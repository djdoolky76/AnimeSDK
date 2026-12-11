#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHoldableTagLookUpCfg.h"
#include "unitysdk/B3A07A5450DE1DD0_E49CF929CA62FEAA.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B3A07A5450DE1DD0_A3FEC9A0DAC40A44_OFFSET UNITYSDK_OFFSET(0xC7E5120)
#define B3A07A5450DE1DD0_A4BBCFC207049096_OFFSET UNITYSDK_OFFSET(0xC7E6510)
#define B3A07A5450DE1DD0_B1696B67CF68D230_OFFSET UNITYSDK_OFFSET(0xC7E4B90)
#define B3A07A5450DE1DD0_B87B289D9BB4C326_OFFSET UNITYSDK_OFFSET(0xC7E67A0)
#define B3A07A5450DE1DD0_BA041B79FC042123_OFFSET UNITYSDK_OFFSET(0xC7E61A0)
#define B3A07A5450DE1DD0_BED12496B9FB107F_OFFSET UNITYSDK_OFFSET(0xC7E62D0)
#define B3A07A5450DE1DD0_E729ACF16A5DF24A_OFFSET UNITYSDK_OFFSET(0xC7E68C0)
#define B3A07A5450DE1DD0_E9FACD90C3BCB15E_OFFSET UNITYSDK_OFFSET(0xC7E5DC0)
#define B3A07A5450DE1DD0_EB6C0C0530D8BFC1_OFFSET UNITYSDK_OFFSET(0xC7E6410)
#define B3A07A5450DE1DD0_F405638161EA7981_OFFSET UNITYSDK_OFFSET(0xC7E69A0)
#define B3A07A5450DE1DD0_F6E88A66FA65700A_OFFSET UNITYSDK_OFFSET(0xC7E5FE0)
#define B3A07A5450DE1DD0_FF1A00C54D391842_OFFSET UNITYSDK_OFFSET(0xC7E52F0)
#define B3A07A5450DE1DD0__CCTOR_OFFSET UNITYSDK_OFFSET(0xC7E5D80)

inline static constexpr unsigned int B3A07A5450DE1DD0_TypeDefinitionIndex = 14340;

class B3A07A5450DE1DD0 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>** StaticGet_FA237D1A718EED0F()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(B3A07A5450DE1DD0_TypeDefinitionIndex)->GetStaticField(0xFAA8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfg>** StaticGet_EF3980470C74F094()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfg>**)Il2CppClass::FromTypeDefinitionIndex(B3A07A5450DE1DD0_TypeDefinitionIndex)->GetStaticField(0xFAB0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfg>** StaticGet_F325A8574F902BD5()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfg>**)Il2CppClass::FromTypeDefinitionIndex(B3A07A5450DE1DD0_TypeDefinitionIndex)->GetStaticField(0xFAB8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0__CCTOR_OFFSET))();
	}

	static ::System::Void B1696B67CF68D230()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_B1696B67CF68D230_OFFSET))();
	}

	static ::B3A07A5450DE1DD0_E49CF929CA62FEAA A3FEC9A0DAC40A44(::System::UInt32 FA16A60531B2FF62)
	{
		return ((::B3A07A5450DE1DD0_E49CF929CA62FEAA(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_A3FEC9A0DAC40A44_OFFSET))(FA16A60531B2FF62);
	}

	static ::System::Boolean E9FACD90C3BCB15E(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_E9FACD90C3BCB15E_OFFSET))(FFD02C3754DD2B09);
	}

	static ::System::Boolean F6E88A66FA65700A(::System::UInt32 FA16A60531B2FF62, ::B3A07A5450DE1DD0_E49CF929CA62FEAA& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::B3A07A5450DE1DD0_E49CF929CA62FEAA&))((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_F6E88A66FA65700A_OFFSET))(FA16A60531B2FF62, EA4F97DD668BF1E6);
	}

	static ::System::Void BA041B79FC042123()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_BA041B79FC042123_OFFSET))();
	}

	static ::System::Boolean FF1A00C54D391842(::miHoYo::HYG::ExcelData::BIdCfg AA53656A73EE4BD7, ::B3A07A5450DE1DD0_E49CF929CA62FEAA& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfg, ::B3A07A5450DE1DD0_E49CF929CA62FEAA&))((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_FF1A00C54D391842_OFFSET))(AA53656A73EE4BD7, EA4F97DD668BF1E6);
	}

	static ::System::Boolean A4BBCFC207049096(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfg& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfg&))((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_A4BBCFC207049096_OFFSET))(AF861BD530DB4C30, A9FF222B598023D1);
	}

	static ::System::Boolean B87B289D9BB4C326(::System::UInt32 FA16A60531B2FF62, ::System::Boolean A32F9B736CBD8841, ::System::UInt32& B971DE2C613FD409, ::System::UInt32& A5BEAB4897B1E267)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Boolean, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_B87B289D9BB4C326_OFFSET))(FA16A60531B2FF62, A32F9B736CBD8841, B971DE2C613FD409, A5BEAB4897B1E267);
	}

	static ::System::Boolean EB6C0C0530D8BFC1(::System::String* F18CCB39F719DBF3, ::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfg& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfg&))((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_EB6C0C0530D8BFC1_OFFSET))(F18CCB39F719DBF3, A9FF222B598023D1);
	}

	static ::System::Boolean BED12496B9FB107F(::System::String* F55B837F2A8BC1E6, ::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfg& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfg&))((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_BED12496B9FB107F_OFFSET))(F55B837F2A8BC1E6, A9FF222B598023D1);
	}

	static ::System::Boolean E729ACF16A5DF24A(::System::UInt32 FA16A60531B2FF62)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_E729ACF16A5DF24A_OFFSET))(FA16A60531B2FF62);
	}

	static ::System::Boolean F405638161EA7981(::System::UInt32 FA16A60531B2FF62)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B3A07A5450DE1DD0_F405638161EA7981_OFFSET))(FA16A60531B2FF62);
	}
};
