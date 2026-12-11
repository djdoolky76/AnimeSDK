#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8278380)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8278530)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8278230)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8277C90)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET_SHELVESGROUP_OFFSET UNITYSDK_OFFSET(0x82780A0)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8278520)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8278210)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8277F60)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8278220)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8278600)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8277DF0)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82786D0)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8278450)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_SHELVESGROUP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82780E0)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_SHELVESGROUP_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8277D30)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8277B00)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG___INIT_OFFSET UNITYSDK_OFFSET(0x8277FE0)
#define MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8277840)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoreShelveCfg_TypeDefinitionIndex = 28532;

	struct alignas(4) BStoreShelveCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BStoreShelveCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreShelveCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean shelvesgroup_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_SHELVESGROUP_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoreShelveCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreShelveCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreShelveCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreShelveCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStoreShelveCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreShelveCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_shelvesgroup()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET_SHELVESGROUP_OFFSET))(this);
		}

		::System::Boolean shelvesgroup_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_SHELVESGROUP_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoreShelveCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreShelveCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreShelveCfg, ::miHoYo::HYG::ExcelData::BStoreShelveCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoreShelveCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreShelveCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreShelveCfg, ::miHoYo::HYG::ExcelData::BStoreShelveCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoreShelveCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreShelveCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreShelveCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreShelveCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORESHELVECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
