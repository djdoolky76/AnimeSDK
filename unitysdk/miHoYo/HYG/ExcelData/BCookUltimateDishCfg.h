#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_COOKCOUNTPROBSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x818FFA0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_COOKCOUNTPROBSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x818F7B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81903C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8190490)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81901B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET_CHEFLEVEL_OFFSET UNITYSDK_OFFSET(0x8190300)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET_COOKCOUNTPROBSTR_OFFSET UNITYSDK_OFFSET(0x8190790)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x818F5E0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x81907D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81903A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81901A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x818FC80)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81903B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8190560)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81900D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81908D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x818FB10)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x818F680)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8190810)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x818F450)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG___INIT_OFFSET UNITYSDK_OFFSET(0x81906D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x818F190)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x818FD00)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x818F870)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookUltimateDishCfg_TypeDefinitionIndex = 28015;

	struct alignas(4) BCookUltimateDishCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BCookUltimateDishCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookUltimateDishCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean cookcountprobstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_COOKCOUNTPROBSTR_IS_EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookUltimateDishCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookUltimateDishCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookUltimateDishCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookUltimateDishCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean cookcountprobstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_COOKCOUNTPROBSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookUltimateDishCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookUltimateDishCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookUltimateDishCfg, ::miHoYo::HYG::ExcelData::BCookUltimateDishCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_cheflevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET_CHEFLEVEL_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookUltimateDishCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookUltimateDishCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookUltimateDishCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookUltimateDishCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_cookcountprobstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET_COOKCOUNTPROBSTR_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_GET_TAG_OFFSET))(this);
		}

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCookUltimateDishCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookUltimateDishCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookUltimateDishCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookUltimateDishCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookUltimateDishCfg, ::miHoYo::HYG::ExcelData::BCookUltimateDishCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
