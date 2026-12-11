#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x70A8F20)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x70A91F0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x70A92C0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x70A8720)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_LIPTEMPLATEPATH_OFFSET UNITYSDK_OFFSET(0x70A8900)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_MULTILANTEMPLATEPATH_OFFSET UNITYSDK_OFFSET(0x70A8B40)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x70A87C0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_OWNERID_OFFSET UNITYSDK_OFFSET(0x70A9540)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0x70A8DC0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_TTSSPEAKER_OFFSET UNITYSDK_OFFSET(0x70A88C0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x70A8CF0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70A9750)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70A8180)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x70A8940)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_LIPTEMPLATEPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x70A90C0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_LIPTEMPLATEPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x70A8E60)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_MULTILANTEMPLATEPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x70A8A10)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_MULTILANTEMPLATEPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x70A8D00)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x70A9760)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x70A80C0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70A95E0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x70A8FF0)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70A8B80)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70A8200)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_TTSSPEAKER_EQUALS_OFFSET UNITYSDK_OFFSET(0x70A9410)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG_TTSSPEAKER_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x70A8950)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x70A8590)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG___INIT_OFFSET UNITYSDK_OFFSET(0x70A8800)
#define MIHOYO_HYG_EXCELDATA_BTIMBRECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x70A82D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTimbreCfg_TypeDefinitionIndex = 35714;

	struct alignas(4) BTimbreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTimbreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimbreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimbreCfg, ::miHoYo::HYG::ExcelData::BTimbreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BTimbreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTimbreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_NAME_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTimbreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTimbreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_ttsspeaker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_TTSSPEAKER_OFFSET))(this);
		}

		::System::String* get_liptemplatepath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_LIPTEMPLATEPATH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean ttsspeaker_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_TTSSPEAKER_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean multilantemplatepath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_MULTILANTEMPLATEPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_multilantemplatepath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_MULTILANTEMPLATEPATH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTimbreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimbreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimbreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimbreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean multilantemplatepath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_MULTILANTEMPLATEPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_ownertype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_OWNERTYPE_OFFSET))(this);
		}

		::System::Boolean liptemplatepath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_LIPTEMPLATEPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTimbreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimbreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimbreCfg, ::miHoYo::HYG::ExcelData::BTimbreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean liptemplatepath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_LIPTEMPLATEPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean ttsspeaker_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_TTSSPEAKER_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_ownerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET_OWNERID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTimbreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimbreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimbreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimbreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMBRECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
