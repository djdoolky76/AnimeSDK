#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEmotionSetCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcEmotionCfg.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::JsonGraph { class JGraph; }

#define EA52245D746E701B_A3C48883F472D6F2_OFFSET UNITYSDK_OFFSET(0x86651C0)
#define EA52245D746E701B_AC3391F72B524C8B_OFFSET UNITYSDK_OFFSET(0x8661B10)
#define EA52245D746E701B_AC905EC3A0E03F23_OFFSET UNITYSDK_OFFSET(0x86648E0)
#define EA52245D746E701B_B4CB0FC52D1B9D01_OFFSET UNITYSDK_OFFSET(0x8664610)
#define EA52245D746E701B_B4D7C0F19E33B9BD_OFFSET UNITYSDK_OFFSET(0x8664980)
#define EA52245D746E701B_B6FA962F87DA4303_OFFSET UNITYSDK_OFFSET(0x8664F00)
#define EA52245D746E701B_B82D471DA91815B4_OFFSET UNITYSDK_OFFSET(0x8665010)
#define EA52245D746E701B_BF2A3E869F65DDBF_OFFSET UNITYSDK_OFFSET(0x8664840)
#define EA52245D746E701B_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x8662F10)
#define EA52245D746E701B_E086117B1AA3F59E_OFFSET UNITYSDK_OFFSET(0x8662C30)
#define EA52245D746E701B_E0F4E4CB88E0AEF7_OFFSET UNITYSDK_OFFSET(0x8665300)
#define EA52245D746E701B_E5BACF77B5BE5580_OFFSET UNITYSDK_OFFSET(0x86650A0)
#define EA52245D746E701B_EB8C92BD7ED90A61_OFFSET UNITYSDK_OFFSET(0x8663330)
#define EA52245D746E701B_F3F67AD3215BDDD4_OFFSET UNITYSDK_OFFSET(0x8662FC0)
#define EA52245D746E701B_F63628B11273323B_OFFSET UNITYSDK_OFFSET(0x8662E80)
#define EA52245D746E701B_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x8662DE0)
#define EA52245D746E701B_F8AD6A92E0E19BED_OFFSET UNITYSDK_OFFSET(0x86631E0)
#define EA52245D746E701B_F98DF933F271D0C6_OFFSET UNITYSDK_OFFSET(0x8663170)
#define EA52245D746E701B_FA821E54ECF04AE8_OFFSET UNITYSDK_OFFSET(0x8665250)
#define EA52245D746E701B__CCTOR_OFFSET UNITYSDK_OFFSET(0x8663180)
#define EA52245D746E701B__CTOR_OFFSET UNITYSDK_OFFSET(0x86652F0)

inline static constexpr unsigned int EA52245D746E701B_TypeDefinitionIndex = 347;

class EA52245D746E701B : public ::miHoYo::HYG::GlobalManager
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::JsonGraph::JGraph*>** StaticGet_B5DC4E608B45AF16()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::JsonGraph::JGraph*>**)Il2CppClass::FromTypeDefinitionIndex(EA52245D746E701B_TypeDefinitionIndex)->GetStaticField(0x6220, 2);
	}
	::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BEmotionSetCfg>* A942F6DBC72E0DEB; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcEmotionCfg>*>*>* E0222697254C7E53; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA52245D746E701B__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA52245D746E701B__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcEmotionCfg>*>*>* AC3391F72B524C8B()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcEmotionCfg>*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EA52245D746E701B_AC3391F72B524C8B_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcEmotionCfg>* E086117B1AA3F59E(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 B6546E16FC308383)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcEmotionCfg>*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EA52245D746E701B_E086117B1AA3F59E_OFFSET))(this, B5E838D11F7E6DA5, B6546E16FC308383);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA52245D746E701B_F86C5D467503C278_OFFSET))(this);
	}

	static ::System::Void F63628B11273323B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA52245D746E701B_F63628B11273323B_OFFSET))();
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA52245D746E701B_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F98DF933F271D0C6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA52245D746E701B_F98DF933F271D0C6_OFFSET))(this);
	}

	static ::System::Void F8AD6A92E0E19BED(::miHoYo::HYG::JsonGraph::JGraph* EFF8E71D90A1BC5E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::JsonGraph::JGraph*))((::PBYTE)hIl2Cpp + EA52245D746E701B_F8AD6A92E0E19BED_OFFSET))(EFF8E71D90A1BC5E);
	}

	static ::System::Void EB8C92BD7ED90A61(::System::Boolean E6C7F3833889785D)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + EA52245D746E701B_EB8C92BD7ED90A61_OFFSET))(E6C7F3833889785D);
	}

	::System::Void B4CB0FC52D1B9D01()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA52245D746E701B_B4CB0FC52D1B9D01_OFFSET))(this);
	}

	static ::System::Void AC905EC3A0E03F23(::System::Boolean BC65CCA6E5994225)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + EA52245D746E701B_AC905EC3A0E03F23_OFFSET))(BC65CCA6E5994225);
	}

	static ::System::Void F3F67AD3215BDDD4()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA52245D746E701B_F3F67AD3215BDDD4_OFFSET))();
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BEmotionSetCfg>* B4D7C0F19E33B9BD()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BEmotionSetCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EA52245D746E701B_B4D7C0F19E33B9BD_OFFSET))(this);
	}

	static ::miHoYo::HYG::JsonGraph::JGraph* B6FA962F87DA4303(::System::String* F3750C4E81B54C2E)
	{
		return ((::miHoYo::HYG::JsonGraph::JGraph*(*)(::System::String*))((::PBYTE)hIl2Cpp + EA52245D746E701B_B6FA962F87DA4303_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Void B82D471DA91815B4()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA52245D746E701B_B82D471DA91815B4_OFFSET))();
	}

	static ::System::Void E5BACF77B5BE5580(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::JsonGraph::JGraph* B9480CA17D5C4EE5)
	{
		return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::JsonGraph::JGraph*))((::PBYTE)hIl2Cpp + EA52245D746E701B_E5BACF77B5BE5580_OFFSET))(F3750C4E81B54C2E, B9480CA17D5C4EE5);
	}

	static ::System::Void A3C48883F472D6F2()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA52245D746E701B_A3C48883F472D6F2_OFFSET))();
	}

	::System::Void BF2A3E869F65DDBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA52245D746E701B_BF2A3E869F65DDBF_OFFSET))(this);
	}

	static ::System::Void FA821E54ECF04AE8(::System::Boolean EAE162A26FB66A4C)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + EA52245D746E701B_FA821E54ECF04AE8_OFFSET))(EAE162A26FB66A4C);
	}

	static ::System::Void E0F4E4CB88E0AEF7(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + EA52245D746E701B_E0F4E4CB88E0AEF7_OFFSET))(F3750C4E81B54C2E);
	}
};
