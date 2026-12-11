#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_ENTITYTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DB8580)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_ENTITYTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DB9120)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_ENTITYTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DB8C90)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_ENTITYTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DB8E80)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DB8970)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DB8BC0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6DB8380)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET_ENTITYTAG_OFFSET UNITYSDK_OFFSET(0x6DB8F40)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x6DB91E0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6DB84D0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DB8F80)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DB8A40)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DB88F0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DB8570)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DB8A50)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DB86B0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DB9220)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DB8780)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DB8F90)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6DB8DC0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DB92F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntityPackUpCfg_TypeDefinitionIndex = 26974;

	struct alignas(4) BEntityPackUpCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean entitytag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_ENTITYTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntityPackUpCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityPackUpCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityPackUpCfg, ::miHoYo::HYG::ExcelData::BEntityPackUpCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntityPackUpCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityPackUpCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityPackUpCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityPackUpCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntityPackUpCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityPackUpCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityPackUpCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityPackUpCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean entitytype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_ENTITYTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean entitytype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_ENTITYTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_entitytag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET_ENTITYTAG_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEntityPackUpCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityPackUpCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean entitytag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_ENTITYTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_entitytype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET_ENTITYTYPE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntityPackUpCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityPackUpCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityPackUpCfg, ::miHoYo::HYG::ExcelData::BEntityPackUpCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BEntityPackUpCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityPackUpCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}
