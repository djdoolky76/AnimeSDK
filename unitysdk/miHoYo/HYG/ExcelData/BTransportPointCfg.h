#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_DESTLIST_OFFSET UNITYSDK_OFFSET(0x818A020)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8189F20)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GALAXYID_OFFSET UNITYSDK_OFFSET(0x8188E40)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GETDESTLIST_OFFSET UNITYSDK_OFFSET(0x8189220)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GETGALAXYID_OFFSET UNITYSDK_OFFSET(0x8189550)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8188B20)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x818A480)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_DESTLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x8189A50)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_DESTTYPE_OFFSET UNITYSDK_OFFSET(0x818A2A0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_DIR_OFFSET UNITYSDK_OFFSET(0x8189D10)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_GALAXYIDLENGTH_OFFSET UNITYSDK_OFFSET(0x8189FF0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x81893E0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_INITCAMDIR_OFFSET UNITYSDK_OFFSET(0x8189340)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_ISDEFAULTSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x818A340)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_LINKPOINT_OFFSET UNITYSDK_OFFSET(0x8189180)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_POINTENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x818A3E0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_POSX_OFFSET UNITYSDK_OFFSET(0x81899B0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_POSY_OFFSET UNITYSDK_OFFSET(0x818A5D0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_POSZ_OFFSET UNITYSDK_OFFSET(0x8189000)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8189A80)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_TEXTID_TRANSPORTTEXT_OFFSET UNITYSDK_OFFSET(0x8189930)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_TRANSPORTTEXT_OFFSET UNITYSDK_OFFSET(0x818A1E0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8189660)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8189330)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8189C90)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81890A0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8189DB0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8189480)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8189B20)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81890B0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8188BF0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8188D80)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8189670)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTransportPointCfg_TypeDefinitionIndex = 27998;

	struct alignas(4) BTransportPointCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTransportPointCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTransportPointCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 galaxyid(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GALAXYID_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Single get_posz()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_POSZ_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTransportPointCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTransportPointCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportPointCfg, ::miHoYo::HYG::ExcelData::BTransportPointCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_linkpoint()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_LINKPOINT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getdestlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GETDESTLIST_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Single get_initcamdir()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_INITCAMDIR_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTransportPointCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTransportPointCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportPointCfg, ::miHoYo::HYG::ExcelData::BTransportPointCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getgalaxyid()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GETGALAXYID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTransportPointCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTransportPointCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::EEF2130EE90ED77F get_textid_transporttext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_TEXTID_TRANSPORTTEXT_OFFSET))(this);
		}

		::System::Single get_posx()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_POSX_OFFSET))(this);
		}

		::System::Int32 get_destlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_DESTLISTLENGTH_OFFSET))(this);
		}

		::System::UInt32 get_sceneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_SCENEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTransportPointCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportPointCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportPointCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportPointCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_dir()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_DIR_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTransportPointCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportPointCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportPointCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportPointCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_galaxyidLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_GALAXYIDLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 destlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_DESTLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::String* get_transporttext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_TRANSPORTTEXT_OFFSET))(this);
		}

		::System::UInt32 get_desttype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_DESTTYPE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_isdefaultspawnpoint()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_ISDEFAULTSPAWNPOINT_OFFSET))(this);
		}

		::System::UInt32 get_pointentityconfigid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_POINTENTITYCONFIGID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Single get_posy()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTPOINTCFG_GET_POSY_OFFSET))(this);
		}
	};
}
