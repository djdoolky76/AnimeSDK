#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65FAFC0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65FB810)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65FBFD0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_DIRECT_OFFSET UNITYSDK_OFFSET(0x65FBA50)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x65FB560)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x65FC1F0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x65FBC60)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x65FB770)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_PARTINDEX_OFFSET UNITYSDK_OFFSET(0x65FBDD0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x65FAF20)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_RESOURCE_ID_OFFSET UNITYSDK_OFFSET(0x65FC290)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_SCENE_ID_OFFSET UNITYSDK_OFFSET(0x65FC330)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_SITEX_OFFSET UNITYSDK_OFFSET(0x65FBE70)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_SITEZ_OFFSET UNITYSDK_OFFSET(0x65FB6D0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x65FC130)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65FC120)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65FC1E0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65FB090)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65FC1D0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65FBD00)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65FBAF0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65FB8E0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65FB600)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65FB3D0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x65FBF10)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65FB110)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSceneHomeCfg_TypeDefinitionIndex = 30629;

	struct alignas(4) BSceneHomeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_planeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_PLANEID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSceneHomeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneHomeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSceneHomeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSceneHomeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneHomeCfg, ::miHoYo::HYG::ExcelData::BSceneHomeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_sitez()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_SITEZ_OFFSET))(this);
		}

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_ITEMID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSceneHomeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneHomeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneHomeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneHomeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_direct()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_DIRECT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSceneHomeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneHomeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneHomeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneHomeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_islock()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_ISLOCK_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSceneHomeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSceneHomeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneHomeCfg, ::miHoYo::HYG::ExcelData::BSceneHomeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_partindex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_PARTINDEX_OFFSET))(this);
		}

		::System::Int32 get_sitex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_SITEX_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSceneHomeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneHomeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_TYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_INDEX_OFFSET))(this);
		}

		::System::UInt32 get_resource_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_RESOURCE_ID_OFFSET))(this);
		}

		::System::UInt32 get_scene_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFG_GET_SCENE_ID_OFFSET))(this);
		}
	};
}
