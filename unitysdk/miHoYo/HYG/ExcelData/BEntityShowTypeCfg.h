#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7049130)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7048980)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7049210)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0x7049740)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x7049090)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7049730)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70497E0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7048BC0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7049200)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7049590)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7049360)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7049660)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7048A50)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7048F00)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x70494D0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7048C40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntityShowTypeCfg_TypeDefinitionIndex = 35501;

	struct alignas(4) BEntityShowTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntityShowTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityShowTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityShowTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityShowTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BEntityShowTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F001312809ED3B48, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityShowTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F001312809ED3B48, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET_TYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntityShowTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityShowTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityShowTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityShowTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BEntityShowTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityShowTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntityShowTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityShowTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityShowTypeCfg, ::miHoYo::HYG::ExcelData::BEntityShowTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntityShowTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityShowTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityShowTypeCfg, ::miHoYo::HYG::ExcelData::BEntityShowTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_showtype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET_SHOWTYPE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSHOWTYPECFG_GET___EMPTY_OFFSET))(this);
		}
	};
}
