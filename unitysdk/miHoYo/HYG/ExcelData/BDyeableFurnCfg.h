#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x729A2F0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x729A690)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7299E40)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x729B140)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x729A750)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x729A4C0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET_CANBEDYED_OFFSET UNITYSDK_OFFSET(0x729A8A0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x729A420)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET_INITIALCOLORTAG_OFFSET UNITYSDK_OFFSET(0x729B020)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7299F90)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x729A090)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x729B060)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7299F10)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x729B010)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_INITIALCOLORTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x729AD70)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_INITIALCOLORTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x729A500)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7299D10)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7299FD0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x729AEA0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x729A5C0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x729B070)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x729AC00)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x729A0A0)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG___INIT_OFFSET UNITYSDK_OFFSET(0x729A230)
#define MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x729A940)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDyeableFurnCfg_TypeDefinitionIndex = 36863;

	struct alignas(4) BDyeableFurnCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDyeableFurnCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDyeableFurnCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Boolean initialcolortag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_INITIALCOLORTAG_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDyeableFurnCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDyeableFurnCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeableFurnCfg, ::miHoYo::HYG::ExcelData::BDyeableFurnCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_canbedyed()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET_CANBEDYED_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDyeableFurnCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDyeableFurnCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDyeableFurnCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeableFurnCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeableFurnCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeableFurnCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean initialcolortag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_INITIALCOLORTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDyeableFurnCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeableFurnCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeableFurnCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeableFurnCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_initialcolortag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET_INITIALCOLORTAG_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDyeableFurnCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDyeableFurnCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeableFurnCfg, ::miHoYo::HYG::ExcelData::BDyeableFurnCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEABLEFURNCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}
