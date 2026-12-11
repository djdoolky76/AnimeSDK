#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72C06B0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72C0040)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x72C0300)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET_CONVERTREASON_OFFSET UNITYSDK_OFFSET(0x72C0BC0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET_DSTFOOTTYPE_OFFSET UNITYSDK_OFFSET(0x72C0B20)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x72BFFA0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET_OVERRIDEMODE_OFFSET UNITYSDK_OFFSET(0x72C0A80)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET_SRCFOOTTYPE_OFFSET UNITYSDK_OFFSET(0x72C0790)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x72C06A0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72C0780)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72C0280)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x72C0830)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72C0C60)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72C0110)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72C0910)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72C0840)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72C0450)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x72C05E0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x72C0D30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFootstepTypeConvertCfg_TypeDefinitionIndex = 36920;

	struct alignas(4) BFootstepTypeConvertCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_srcfoottype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET_SRCFOOTTYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg, ::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_overridemode()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET_OVERRIDEMODE_OFFSET))(this);
		}

		::System::UInt32 get_dstfoottype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET_DSTFOOTTYPE_OFFSET))(this);
		}

		::System::UInt32 get_convertreason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_GET_CONVERTREASON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg, ::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}
