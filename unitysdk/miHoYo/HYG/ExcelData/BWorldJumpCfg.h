#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F12ED0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F12E00)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7F117F0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0x7F12560)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_FROMID_OFFSET UNITYSDK_OFFSET(0x7F11940)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7F12A10)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_TOID_OFFSET UNITYSDK_OFFSET(0x7F12610)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_TOPOSX_OFFSET UNITYSDK_OFFSET(0x7F12A50)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_TOPOSY_OFFSET UNITYSDK_OFFSET(0x7F120F0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_TOPOSZ_OFFSET UNITYSDK_OFFSET(0x7F12FA0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F12600)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F12DF0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F11FA0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F13040)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F12430)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F12BC0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F12AF0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F11E30)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F12C80)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F12020)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F11CA0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7F126B0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7F119E0)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7F12770)
#define MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7F12190)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWorldJumpCfg_TypeDefinitionIndex = 39710;

	struct alignas(4) BWorldJumpCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BWorldJumpCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E249BF7E592F7A66, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BWorldJumpCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E249BF7E592F7A66, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWorldJumpCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWorldJumpCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWorldJumpCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWorldJumpCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWorldJumpCfg, ::miHoYo::HYG::ExcelData::BWorldJumpCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_toposy()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_TOPOSY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E249BF7E592F7A66, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E249BF7E592F7A66, FA2DC7BEF762974A);
		}

		::System::UInt32 get_fromid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_FROMID_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Single get_angle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_ANGLE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_toid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_TOID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E249BF7E592F7A66, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E249BF7E592F7A66, FA2DC7BEF762974A);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_NAME_OFFSET))(this);
		}

		::System::Single get_toposx()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_TOPOSX_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWorldJumpCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWorldJumpCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWorldJumpCfg, ::miHoYo::HYG::ExcelData::BWorldJumpCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWorldJumpCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWorldJumpCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWorldJumpCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BWorldJumpCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWorldJumpCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Single get_toposz()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET_TOPOSZ_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWORLDJUMPCFG_GET___POS_OFFSET))(this);
		}
	};
}
