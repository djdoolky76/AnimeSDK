#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65E9600)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65E9D30)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65E9020)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x65E9E10)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x65E9F50)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_RECYCLETYPE_OFFSET UNITYSDK_OFFSET(0x65E8AF0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_SELLINGGROUPID_OFFSET UNITYSDK_OFFSET(0x65E9C90)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x65E8C60)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_SVNRTYPEID_OFFSET UNITYSDK_OFFSET(0x65E9F90)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x65E9550)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_UNLOCKCOUPON_OFFSET UNITYSDK_OFFSET(0x65E9EB0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65E95F0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65E8AE0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65E92E0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65E9E00)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x65E8B30)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65E9360)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65E9170)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65E8D00)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65E9B20)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65E9A50)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_RECYCLETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65E9420)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_RECYCLETYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65E9990)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65E8DD0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x65E8F60)
#define MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65E96D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSvnrSlotCfg_TypeDefinitionIndex = 30576;

	struct alignas(4) BSvnrSlotCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_recycletype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_RECYCLETYPE_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_slotid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_SLOTID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSvnrSlotCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSvnrSlotCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSlotCfg, ::miHoYo::HYG::ExcelData::BSvnrSlotCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSvnrSlotCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrSlotCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSvnrSlotCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSlotCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSlotCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSlotCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean recycletype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_RECYCLETYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_trackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_TRACKERID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSvnrSlotCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F16E5D5973893F15, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrSlotCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F16E5D5973893F15, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean recycletype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_RECYCLETYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSvnrSlotCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSvnrSlotCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSlotCfg, ::miHoYo::HYG::ExcelData::BSvnrSlotCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSvnrSlotCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSlotCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSlotCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSlotCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_sellinggroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_SELLINGGROUPID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_isdefault()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_ISDEFAULT_OFFSET))(this);
		}

		::System::UInt32 get_unlockcoupon()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_UNLOCKCOUPON_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_svnrtypeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSLOTCFG_GET_SVNRTYPEID_OFFSET))(this);
		}
	};
}
