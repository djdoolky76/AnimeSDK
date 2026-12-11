#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace miHoYo::HYG::ExcelData { class BAvatarCfgEx; }

#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_AVATARSHAPETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x648A160)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_AVATARSHAPETYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x648AD50)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6489F00)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x648A380)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6489810)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_AVATARSHAPETYPE_OFFSET UNITYSDK_OFFSET(0x648A340)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_AVATARSHAPTYPE_OFFSET UNITYSDK_OFFSET(0x648A290)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_EX_OFFSET UNITYSDK_OFFSET(0x648A2F0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x648AE50)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6489960)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x648AC00)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_NEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0x648AE10)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0x6489D20)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x648ACC0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x648AD40)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6489D60)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6489B70)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x648A330)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_NEWPREFABPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x648AAD0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_NEWPREFABPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x648AA10)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x648A450)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6489FD0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6489D70)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6489A00)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_PREFABPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6489BF0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG_PREFABPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6489E40)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x648A880)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG___INIT_OFFSET UNITYSDK_OFFSET(0x648A0A0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x648A5C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAvatarCfg_TypeDefinitionIndex = 29694;

	struct alignas(4) BAvatarCfg
	{
		// static const ::System::UInt32 PlayerConfigId = 0x186A1; // 0x0
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAvatarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean prefabpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_PREFABPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_prefabpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_PREFABPATH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAvatarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAvatarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarCfg, ::miHoYo::HYG::ExcelData::BAvatarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean prefabpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_PREFABPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAvatarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAvatarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarCfg, ::miHoYo::HYG::ExcelData::BAvatarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean avatarshapetype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_AVATARSHAPETYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::AvatarShapType get_AvatarShapType()
		{
			return ((::AvatarShapType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_AVATARSHAPTYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_avatarshapetype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_AVATARSHAPETYPE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAvatarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BAvatarCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BAvatarCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean newprefabpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_NEWPREFABPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean newprefabpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_NEWPREFABPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_NAME_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean avatarshapetype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_AVATARSHAPETYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_newprefabpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_NEWPREFABPATH_OFFSET))(this);
		}

		::System::Single get_height()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_HEIGHT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAvatarCfgEx* get_ex()
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarCfgEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFG_GET_EX_OFFSET))(this);
		}
	};
}
