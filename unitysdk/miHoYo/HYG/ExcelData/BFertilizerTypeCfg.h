#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_EFFECTTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x720DEC0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_EFFECTTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x720E690)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x720E4B0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_EXTRAOUTPUTCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x720D680)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_EXTRAOUTPUTCONDITION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x720D7B0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x720E5C0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x720E110)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_BASEOUTPUTPERMYRIADS_OFFSET UNITYSDK_OFFSET(0x720D870)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x720E580)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_EXTRAOUTPUTCONDITION_OFFSET UNITYSDK_OFFSET(0x720E000)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_EXTRAOUTPUTPERMYRIADS_OFFSET UNITYSDK_OFFSET(0x720D5E0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_EXTRAOUTPUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x720D340)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x720DD60)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x720E4A0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x720D5D0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x720D550)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x720DFF0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x720E040)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x720D3E0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x720E3D0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x720E260)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x720DBD0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x720DE00)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x720D910)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFertilizerTypeCfg_TypeDefinitionIndex = 36563;

	struct alignas(4) BFertilizerTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_extraoutputpriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_EXTRAOUTPUTPRIORITY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFertilizerTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_extraoutputpermyriads()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_EXTRAOUTPUTPERMYRIADS_OFFSET))(this);
		}

		::System::Boolean extraoutputcondition_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_EXTRAOUTPUTCONDITION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean extraoutputcondition_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_EXTRAOUTPUTCONDITION_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_baseoutputpermyriads()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_BASEOUTPUTPERMYRIADS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFertilizerTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFertilizerTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean effecttype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_EFFECTTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_extraoutputcondition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_EXTRAOUTPUTCONDITION_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFertilizerTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTypeCfg, ::miHoYo::HYG::ExcelData::BFertilizerTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFertilizerTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFertilizerTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTypeCfg, ::miHoYo::HYG::ExcelData::BFertilizerTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_effecttype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_EFFECTTYPE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean effecttype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_EFFECTTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFG_GET___INVALID_OFFSET))(this);
		}
	};
}
