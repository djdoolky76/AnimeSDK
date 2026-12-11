#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D2C520)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D2C2E0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D2C6D0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7D2C020)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D2BE20)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET_TEXTID_CONTENT_OFFSET UNITYSDK_OFFSET(0x7D2BEC0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D2C2D0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D2BF40)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D2C250)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D2C5F0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D2C600)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D2C0E0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D2C3B0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D2BF50)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D2B910)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D2BAA0)
#define MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D2BB60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BYuanXiaoMessagePullFallbackCfg_TypeDefinitionIndex = 38885;

	struct alignas(4) BYuanXiaoMessagePullFallbackCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::EEF2130EE90ED77F get_textid_content()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET_TEXTID_CONTENT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg, ::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET_CONTENT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg, ::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BYUANXIAOMESSAGEPULLFALLBACKCFG_GET_ID_OFFSET))(this);
		}
	};
}
