#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C3D520)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C3DA60)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7C3D640)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7C3CD90)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7C3D280)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x7C3D5F0)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C3D920)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C3D320)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C3D4A0)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C3D630)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C3D850)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C3D330)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C3DD60)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C3DB30)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_PRODUCTID_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C3D930)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_PRODUCTID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7C3DCA0)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C3D0F0)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7C3D790)
#define MIHOYO_HYG_EXCELDATA_BPRODUCTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C3CE30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BProductCfg_TypeDefinitionIndex = 38358;

	struct alignas(4) BProductCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_configid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET_CONFIGID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BProductCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BProductCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BProductCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BProductCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BProductCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BProductCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_productid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET_PRODUCTID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BProductCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BProductCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BProductCfg, ::miHoYo::HYG::ExcelData::BProductCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean productid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_PRODUCTID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BProductCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BProductCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BProductCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BProductCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BProductCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BProductCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean productid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_PRODUCTID_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BProductCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BProductCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BProductCfg, ::miHoYo::HYG::ExcelData::BProductCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRODUCTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
