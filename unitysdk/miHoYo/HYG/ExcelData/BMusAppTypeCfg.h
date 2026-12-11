#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6847360)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68474B0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6847CC0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET_GALLERYID_OFFSET UNITYSDK_OFFSET(0x6847940)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x68479E0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x68477D0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x68483C0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x68482E0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6847E10)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6847430)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6847870)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6847B90)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6848570)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x68481B0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6847880)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68482F0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6847A20)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6848400)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68480E0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6847640)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6847580)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6847E20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMusAppTypeCfg_TypeDefinitionIndex = 31711;

	struct alignas(4) BMusAppTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BMusAppTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMusAppTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_galleryid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET_GALLERYID_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET_ICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMusAppTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusAppTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusAppTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusAppTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMusAppTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMusAppTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMusAppTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMusAppTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusAppTypeCfg, ::miHoYo::HYG::ExcelData::BMusAppTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMusAppTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMusAppTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusAppTypeCfg, ::miHoYo::HYG::ExcelData::BMusAppTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMusAppTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusAppTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusAppTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusAppTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFG_ICON_IS_EMPTY_OFFSET))(this);
		}
	};
}
