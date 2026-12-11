#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x72E42B0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72E3D10)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72E3DD0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72E3910)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x72E3510)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_ANCHOR_X_OFFSET UNITYSDK_OFFSET(0x72E4750)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_ANCHOR_Y_OFFSET UNITYSDK_OFFSET(0x72E3300)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x72E4270)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FITEDGE_ADDLAYER1_OFFSET UNITYSDK_OFFSET(0x72E3F40)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FITEDGE_ADDLAYER2_OFFSET UNITYSDK_OFFSET(0x72E3EA0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FITEDGE_BASELAYER_OFFSET UNITYSDK_OFFSET(0x72E4130)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FLOORADAPTMODE_ADDLAYER1_OFFSET UNITYSDK_OFFSET(0x72E3FE0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FLOORADAPTMODE_ADDLAYER2_OFFSET UNITYSDK_OFFSET(0x72E46B0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FLOORADAPTMODE_BASELAYER_OFFSET UNITYSDK_OFFSET(0x72E4080)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x72E3660)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_REPEAT_ADDLAYER1_OFFSET UNITYSDK_OFFSET(0x72E3870)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_REPEAT_ADDLAYER2_OFFSET UNITYSDK_OFFSET(0x72E3190)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_REPEAT_BASELAYER_OFFSET UNITYSDK_OFFSET(0x72E41D0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x72E43E0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72E4120)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72E3110)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x72E3D00)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72E39E0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72E33A0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72E3700)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72E3230)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72E3AB0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG___INIT_OFFSET UNITYSDK_OFFSET(0x72E3C40)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x72E43F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFloorMaterialCfg_TypeDefinitionIndex = 36996;

	struct alignas(4) BFloorMaterialCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Single get_repeat_addlayer2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_REPEAT_ADDLAYER2_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFloorMaterialCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFloorMaterialCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloorMaterialCfg, ::miHoYo::HYG::ExcelData::BFloorMaterialCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_anchor_y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_ANCHOR_Y_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFloorMaterialCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloorMaterialCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloorMaterialCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloorMaterialCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFloorMaterialCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloorMaterialCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloorMaterialCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloorMaterialCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_repeat_addlayer1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_REPEAT_ADDLAYER1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFloorMaterialCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFloorMaterialCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloorMaterialCfg, ::miHoYo::HYG::ExcelData::BFloorMaterialCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFloorMaterialCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFloorMaterialCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_fitedge_addlayer2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FITEDGE_ADDLAYER2_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_fitedge_addlayer1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FITEDGE_ADDLAYER1_OFFSET))(this);
		}

		::System::Int32 get_flooradaptmode_addlayer1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FLOORADAPTMODE_ADDLAYER1_OFFSET))(this);
		}

		::System::Int32 get_flooradaptmode_baselayer()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FLOORADAPTMODE_BASELAYER_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_fitedge_baselayer()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FITEDGE_BASELAYER_OFFSET))(this);
		}

		::System::Single get_repeat_baselayer()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_REPEAT_BASELAYER_OFFSET))(this);
		}

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFloorMaterialCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFloorMaterialCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get_flooradaptmode_addlayer2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_FLOORADAPTMODE_ADDLAYER2_OFFSET))(this);
		}

		::System::Single get_anchor_x()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFG_GET_ANCHOR_X_OFFSET))(this);
		}
	};
}
