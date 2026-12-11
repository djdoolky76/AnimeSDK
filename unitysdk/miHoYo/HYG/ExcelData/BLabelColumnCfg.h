#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6769320)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6769670)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67689D0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELEMOTION_OFFSET UNITYSDK_OFFSET(0x6768B20)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELICON_OFFSET UNITYSDK_OFFSET(0x67698D0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELNAME_OFFSET UNITYSDK_OFFSET(0x67691A0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELTIP_1_OFFSET UNITYSDK_OFFSET(0x6769060)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELTIP_2_OFFSET UNITYSDK_OFFSET(0x67693F0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELTIP_3_OFFSET UNITYSDK_OFFSET(0x67695B0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_TEXTID_LABELNAME_OFFSET UNITYSDK_OFFSET(0x6768950)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_TEXTID_LABELTIP_1_OFFSET UNITYSDK_OFFSET(0x6769120)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_TEXTID_LABELTIP_2_OFFSET UNITYSDK_OFFSET(0x67694B0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_TEXTID_LABELTIP_3_OFFSET UNITYSDK_OFFSET(0x6769530)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6769050)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67699D0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6768E60)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6769B80)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_LABELICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6768BC0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_LABELICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6769910)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6769AB0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6768CF0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67699E0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6768EE0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6769740)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6769260)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6769B90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLabelColumnCfg_TypeDefinitionIndex = 31473;

	struct alignas(4) BLabelColumnCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::EEF2130EE90ED77F get_textid_labelname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_TEXTID_LABELNAME_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean labelicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_LABELICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLabelColumnCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLabelColumnCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLabelColumnCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLabelColumnCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLabelColumnCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLabelColumnCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLabelColumnCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLabelColumnCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_labeltip_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELTIP_1_OFFSET))(this);
		}

		::System::String* get_labelname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELNAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_labeltip_2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELTIP_2_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_labeltip_3()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_TEXTID_LABELTIP_3_OFFSET))(this);
		}

		::System::UInt32 get_labelemotion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELEMOTION_OFFSET))(this);
		}

		::System::String* get_labeltip_3()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELTIP_3_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GETHASHCODE_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_labeltip_1()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_TEXTID_LABELTIP_1_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLabelColumnCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLabelColumnCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_labelicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_LABELICON_OFFSET))(this);
		}

		::System::Boolean labelicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_LABELICON_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_labeltip_2()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET_TEXTID_LABELTIP_2_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLabelColumnCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLabelColumnCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLabelColumnCfg, ::miHoYo::HYG::ExcelData::BLabelColumnCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLabelColumnCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLabelColumnCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLabelColumnCfg, ::miHoYo::HYG::ExcelData::BLabelColumnCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BLabelColumnCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 ECA1D1C2C83B7D8B, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLabelColumnCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, ECA1D1C2C83B7D8B, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFG_GET___INVALID_OFFSET))(this);
		}
	};
}
