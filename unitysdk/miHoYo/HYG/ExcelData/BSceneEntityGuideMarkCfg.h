#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81F79D0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81F7790)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GETIDLIST_OFFSET UNITYSDK_OFFSET(0x81F6C90)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81F7190)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET_IDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x81F7320)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x81F6BF0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET_MARKTYPE_OFFSET UNITYSDK_OFFSET(0x81F72E0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x81F6B50)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81F7D60)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81F7EE0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81F7510)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81F70C0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_IDLIST_OFFSET UNITYSDK_OFFSET(0x81F7350)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_MARKTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81F7590)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_MARKTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81F70D0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81F7D70)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81F6DA0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81F7860)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81F76C0)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81F6E70)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x81F7000)
#define MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81F7AA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSceneEntityGuideMarkCfg_TypeDefinitionIndex = 28260;

	struct alignas(4) BSceneEntityGuideMarkCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_sceneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET_SCENEID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET_ID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getidlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GETIDLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg, ::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean marktype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_MARKTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_marktype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET_MARKTYPE_OFFSET))(this);
		}

		::System::Int32 get_idlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET_IDLISTLENGTH_OFFSET))(this);
		}

		::System::UInt32 idlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_IDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean marktype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_MARKTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg, ::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEENTITYGUIDEMARKCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}
