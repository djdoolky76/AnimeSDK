#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FF2F30)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FF2A20)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7FF2820)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_EXTRAALIENWEIGHTLIMITPERSTAGE_OFFSET UNITYSDK_OFFSET(0x7FF30A0)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FF24F0)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_INSECTRANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x7FF3000)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_MAINLANDMAXCROPNUM_OFFSET UNITYSDK_OFFSET(0x7FF2DB0)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_NINEBOXINSECTLIMIT_OFFSET UNITYSDK_OFFSET(0x7FF2980)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_UGCGRIDSTYLEIDAFTERREMOVE_OFFSET UNITYSDK_OFFSET(0x7FF2590)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FF2E50)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FF2970)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FF27A0)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FF2290)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FF3210)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FF3140)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FF2E60)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FF2630)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FF22A0)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7FF2430)
#define MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7FF2AF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropConstantCfg_TypeDefinitionIndex = 40292;

	struct alignas(4) BCropConstantCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropConstantCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropConstantCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_ugcgridstyleidafterremove()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_UGCGRIDSTYLEIDAFTERREMOVE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_nineboxinsectlimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_NINEBOXINSECTLIMIT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropConstantCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropConstantCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_mainlandmaxcropnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_MAINLANDMAXCROPNUM_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropConstantCfg, ::miHoYo::HYG::ExcelData::BCropConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_insectrandompoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_INSECTRANDOMPOOLID_OFFSET))(this);
		}

		::System::UInt32 get_extraalienweightlimitperstage()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET_EXTRAALIENWEIGHTLIMITPERSTAGE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropConstantCfg, ::miHoYo::HYG::ExcelData::BCropConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPCONSTANTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
