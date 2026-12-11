#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_EDITLOOKAT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6983D40)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_EDITLOOKAT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6982F80)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6983C70)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6983EC0)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6983FA0)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET_CAMERACFGID_OFFSET UNITYSDK_OFFSET(0x6982E60)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET_EDITLOOKAT_OFFSET UNITYSDK_OFFSET(0x6983E80)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6982E20)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6983B10)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6983F90)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6983E70)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6982F00)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6983580)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6983590)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6983040)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69832A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6983100)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6983410)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69831D0)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6983980)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6983BB0)
#define MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69836C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseLayoutCfg_TypeDefinitionIndex = 32453;

	struct alignas(4) BHouseLayoutCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_cameracfgid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET_CAMERACFGID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean editlookat_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_EDITLOOKAT_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseLayoutCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseLayoutCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseLayoutCfg, ::miHoYo::HYG::ExcelData::BHouseLayoutCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseLayoutCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseLayoutCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseLayoutCfg, ::miHoYo::HYG::ExcelData::BHouseLayoutCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseLayoutCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseLayoutCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseLayoutCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseLayoutCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseLayoutCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseLayoutCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseLayoutCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseLayoutCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHouseLayoutCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A63DF1713F09CF5B, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseLayoutCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A63DF1713F09CF5B, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BHouseLayoutCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseLayoutCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean editlookat_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_EDITLOOKAT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_sceneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET_SCENEID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_editlookat()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET_EDITLOOKAT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSELAYOUTCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
