#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D9FF40)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DA0EE0)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GETITEMIDSET_OFFSET UNITYSDK_OFFSET(0x7DA0870)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GETLETTERIDLIST_OFFSET UNITYSDK_OFFSET(0x7DA0160)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7DA02A0)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7DA03F0)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET_ITEMIDSETLENGTH_OFFSET UNITYSDK_OFFSET(0x7DA0FB0)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET_LETTERIDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x7DA0270)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DA0090)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DA0C40)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DA0010)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DA0490)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_ITEMIDSET_OFFSET UNITYSDK_OFFSET(0x7D9FD80)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_LETTERIDLIST_OFFSET UNITYSDK_OFFSET(0x7DA0C50)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DA0E10)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DA04A0)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DA0FE0)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DA07A0)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DA0610)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7DA00A0)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DA0980)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMeteorLetterGroupCfg_TypeDefinitionIndex = 39177;

	struct alignas(4) BMeteorLetterGroupCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 itemidset(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_ITEMIDSET_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getletteridlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GETLETTERIDLIST_OFFSET))(this);
		}

		::System::Int32 get_letteridlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET_LETTERIDLISTLENGTH_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg, ::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getitemidset()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GETITEMIDSET_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 letteridlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_LETTERIDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg, ::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_itemidsetLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_GET_ITEMIDSETLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
