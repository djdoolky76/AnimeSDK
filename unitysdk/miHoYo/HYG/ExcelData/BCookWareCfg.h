#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_COOKWARENAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x75251F0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_COOKWARENAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7524B80)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x75250A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_FIREPLACETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7525E80)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_FIREPLACETYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7525640)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7524970)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7524E70)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_CONDIMENTSPACE_OFFSET UNITYSDK_OFFSET(0x7525A10)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_COOKWAREID_OFFSET UNITYSDK_OFFSET(0x7524AE0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_COOKWARENAME_OFFSET UNITYSDK_OFFSET(0x7525AB0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_COOKWARESPACE_OFFSET UNITYSDK_OFFSET(0x7524A40)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_COOKWARETYPE_OFFSET UNITYSDK_OFFSET(0x7525FB0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_FIREPLACETYPE_OFFSET UNITYSDK_OFFSET(0x7525600)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_INGREDIENTSTYPE_OFFSET UNITYSDK_OFFSET(0x7524C40)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_ISDEFAULTUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7525710)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7525700)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7525A00)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7525170)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7525090)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_INGREDIENTSTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7524C80)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_INGREDIENTSTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7524DB0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7525DB0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7525490)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7525320)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7524FC0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x75257B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7525940)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7525AF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookWareCfg_TypeDefinitionIndex = 37943;

	struct alignas(4) BCookWareCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_cookwarespace()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_COOKWARESPACE_OFFSET))(this);
		}

		::System::UInt32 get_cookwareid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_COOKWAREID_OFFSET))(this);
		}

		::System::Boolean cookwarename_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_COOKWARENAME_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_ingredientstype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_INGREDIENTSTYPE_OFFSET))(this);
		}

		::System::Boolean ingredientstype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_INGREDIENTSTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean ingredientstype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_INGREDIENTSTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookWareCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookWareCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookWareCfg, ::miHoYo::HYG::ExcelData::BCookWareCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean cookwarename_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_COOKWARENAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookWareCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookWareCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookWareCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookWareCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookWareCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookWareCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookWareCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookWareCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_fireplacetype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_FIREPLACETYPE_OFFSET))(this);
		}

		::System::Boolean fireplacetype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_FIREPLACETYPE_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_isdefaultunlocked()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_ISDEFAULTUNLOCKED_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCookWareCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookWareCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_condimentspace()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_CONDIMENTSPACE_OFFSET))(this);
		}

		::System::String* get_cookwarename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_COOKWARENAME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCookWareCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E59A1A9EDB43C793, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookWareCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E59A1A9EDB43C793, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookWareCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookWareCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookWareCfg, ::miHoYo::HYG::ExcelData::BCookWareCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean fireplacetype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_FIREPLACETYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_cookwaretype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFG_GET_COOKWARETYPE_OFFSET))(this);
		}
	};
}
