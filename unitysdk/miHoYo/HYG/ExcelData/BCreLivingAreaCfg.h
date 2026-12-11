#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E88CF0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E88E40)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E89150)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET_AREANAME_OFFSET UNITYSDK_OFFSET(0x7E88BB0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E892A0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET_TEXTID_AREANAME_OFFSET UNITYSDK_OFFSET(0x7E88C70)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E88BA0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E88B90)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E88DC0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E89770)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E88FE0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E88AC0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E89340)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E88F10)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E88870)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E88A00)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E894B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreLivingAreaCfg_TypeDefinitionIndex = 27524;

	struct alignas(4) BCreLivingAreaCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BCreLivingAreaCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreLivingAreaCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreLivingAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreLivingAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreLivingAreaCfg, ::miHoYo::HYG::ExcelData::BCreLivingAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_areaname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET_AREANAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreLivingAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreLivingAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreLivingAreaCfg, ::miHoYo::HYG::ExcelData::BCreLivingAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreLivingAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreLivingAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreLivingAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreLivingAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreLivingAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreLivingAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreLivingAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreLivingAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BCreLivingAreaCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreLivingAreaCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET_ID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_areaname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET_TEXTID_AREANAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFG_GET___INVALID_OFFSET))(this);
		}
	};
}
