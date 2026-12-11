#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CDBC70)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CDB370)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7CDB740)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x7CDBD40)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_BEHAVIORID_OFFSET UNITYSDK_OFFSET(0x7CDB2C0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x7CDAA80)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_MAINREWARDID_OFFSET UNITYSDK_OFFSET(0x7CDB930)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_MAINREWARDWEIGHT_OFFSET UNITYSDK_OFFSET(0x7CDACB0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_SECONDREWARDID_OFFSET UNITYSDK_OFFSET(0x7CDB890)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_SECONDREWARDWEIGHT_OFFSET UNITYSDK_OFFSET(0x7CDAD50)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CDB5B0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CDB730)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CDAEC0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CDB360)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CDB5C0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CDAB20)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CDB440)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CDADF0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CDA8F0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7CDABF0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CDAF40)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CDB9D0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CDA650)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BArchporAppearCfg_TypeDefinitionIndex = 38697;

	struct alignas(4) BArchporAppearCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BArchporAppearCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporAppearCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporAppearCfg, ::miHoYo::HYG::ExcelData::BArchporAppearCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_mainrewardweight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_MAINREWARDWEIGHT_OFFSET))(this);
		}

		::System::Int32 get_secondrewardweight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_SECONDREWARDWEIGHT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BArchporAppearCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporAppearCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporAppearCfg, ::miHoYo::HYG::ExcelData::BArchporAppearCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BArchporAppearCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::System::UInt32 F7DFD84269EB427E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporAppearCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, F7DFD84269EB427E, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BArchporAppearCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporAppearCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporAppearCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporAppearCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_GROUPID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BArchporAppearCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporAppearCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporAppearCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporAppearCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_secondrewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_SECONDREWARDID_OFFSET))(this);
		}

		::System::UInt32 get_mainrewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_MAINREWARDID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		::System::UInt32 get_behaviorid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GET_BEHAVIORID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG_GETSUBKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BArchporAppearCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporAppearCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORAPPEARCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
