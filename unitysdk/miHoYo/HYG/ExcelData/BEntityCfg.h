#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x652F6E0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6530850)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x652D4D0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETASSETPATHWITHFILEEXTENSION_OFFSET UNITYSDK_OFFSET(0x652D0A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETASSETPATH_OFFSET UNITYSDK_OFFSET(0x652D1B0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETCONFIG_1_OFFSET UNITYSDK_OFFSET(0x652DE00)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0x652CFC0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETDISPLAYASSETPATH_OFFSET UNITYSDK_OFFSET(0x652E2B0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETDISPLAYCONFIG_OFFSET UNITYSDK_OFFSET(0x652E590)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETENTITYCONFIGCELLSIZE_OFFSET UNITYSDK_OFFSET(0x652F440)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETENTITYCONFIGSUBDIVIDEDCELLSIZE_OFFSET UNITYSDK_OFFSET(0x652EA70)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6530780)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETLOOTASSETPATH_OFFSET UNITYSDK_OFFSET(0x652FD70)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETLOOTCONFIG_OFFSET UNITYSDK_OFFSET(0x652D640)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x652F970)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6530050)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETTYPEDEFAULTCONFIG_OFFSET UNITYSDK_OFFSET(0x652DAA0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x652E980)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_DEFAULTISFINERGRID_OFFSET UNITYSDK_OFFSET(0x652CD20)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_EDITPERMISSION_OFFSET UNITYSDK_OFFSET(0x652D420)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_EICID_OFFSET UNITYSDK_OFFSET(0x652E200)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_FINESIZEX_OFFSET UNITYSDK_OFFSET(0x652CF10)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_FINESIZEZ_OFFSET UNITYSDK_OFFSET(0x652CE60)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_FUNCTIONID_OFFSET UNITYSDK_OFFSET(0x652E9C0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_IDTYPE_OFFSET UNITYSDK_OFFSET(0x652F8C0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x652EF50)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_ISSIZEBYCLIENT_OFFSET UNITYSDK_OFFSET(0x652F0F0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x652EE10)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_OBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x652F810)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_PLACECFGID_OFFSET UNITYSDK_OFFSET(0x65306D0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_PLANECFGID_OFFSET UNITYSDK_OFFSET(0x6530920)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_SIZEX_OFFSET UNITYSDK_OFFSET(0x652F580)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_SIZEZ_OFFSET UNITYSDK_OFFSET(0x652F630)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x65301A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x652F000)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x652D630)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x652D5B0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x652FAC0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6530250)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x652D930)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x652DC90)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x652F010)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x652EBB0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x652ED50)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6530330)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x652F1A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x652FAD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntityCfg_TypeDefinitionIndex = 30116;

	struct alignas(8) BEntityCfg
	{
		// static const ::System::Int32 sceneSizeRate = 0x1; // 0x0
		::System::String* _assetPathWithFileExtension; // 0x10
		::Google::FlatBuffers::Table __p; // 0x18

		::System::Boolean get_DefaultIsFinerGrid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_DEFAULTISFINERGRID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEntityCfg GetConfig(::System::UInt32 A798D77589A1327C, ::System::UInt32 ECF8505B415F057D)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETCONFIG_OFFSET))(A798D77589A1327C, ECF8505B415F057D);
		}
		*/

		::System::String* GetAssetPathWithFileExtension()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETASSETPATHWITHFILEEXTENSION_OFFSET))(this);
		}

		::System::Int32 get_editpermission()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_EDITPERMISSION_OFFSET))(this);
		}

		::System::Int32 get_finesizez()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_FINESIZEZ_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEntityCfg GetLootConfig(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETLOOTCONFIG_OFFSET))(A798D77589A1327C);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BEntityCfg GetTypeDefaultConfig(::System::UInt32 A798D77589A1327C, ::System::UInt32 F001312809ED3B48)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETTYPEDEFAULTCONFIG_OFFSET))(A798D77589A1327C, F001312809ED3B48);
		}
		*/

		::System::UInt32 get_eicid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_EICID_OFFSET))(this);
		}

		static ::System::String* GetDisplayAssetPath(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETDISPLAYASSETPATH_OFFSET))(A798D77589A1327C);
		}

		::UnityEngine::Vector2Int GetEntityConfigSubdividedCellSize()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETENTITYCONFIGSUBDIVIDEDCELLSIZE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEntityCfg GetDisplayConfig(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETDISPLAYCONFIG_OFFSET))(A798D77589A1327C);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BEntityCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_NAME_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_functionid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_FUNCTIONID_OFFSET))(this);
		}

		::System::Int32 get_finesizex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_FINESIZEX_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCfg, ::miHoYo::HYG::ExcelData::BEntityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_issizebyclient()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_ISSIZEBYCLIENT_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::UnityEngine::Vector2Int GetEntityConfigCellSize()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETENTITYCONFIGCELLSIZE_OFFSET))(this);
		}

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_objecttype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_OBJECTTYPE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_idtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_IDTYPE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_sizez()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_SIZEZ_OFFSET))(this);
		}

		::System::Int32 get_sizex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_SIZEX_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_ASSETPATH_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEntityCfg GetConfig_1(::System::UInt32 A798D77589A1327C, ::System::Boolean B37D2362F74869A9)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETCONFIG_1_OFFSET))(A798D77589A1327C, B37D2362F74869A9);
		}
		*/

		static ::System::String* GetLootAssetPath(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETLOOTASSETPATH_OFFSET))(A798D77589A1327C);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETSUBKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCfg, ::miHoYo::HYG::ExcelData::BEntityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BEntityCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 F001312809ED3B48, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, F001312809ED3B48, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_placecfgid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_PLACECFGID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_TYPE_OFFSET))(this);
		}

		::System::String* GetAssetPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GETASSETPATH_OFFSET))(this);
		}

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_planecfgid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCFG_GET_PLANECFGID_OFFSET))(this);
		}
	};
}
