#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BD0190)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BCF3F0)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7BCFA90)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET_DISABLECREATURESPAWN_OFFSET UNITYSDK_OFFSET(0x7BCF5A0)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7BCF350)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET_PLACENOISEID_OFFSET UNITYSDK_OFFSET(0x7BCFDD0)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7BCF4C0)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7BCF4D0)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7BCFD50)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7BD00B0)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BD00C0)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7BCFF40)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BCFE70)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7BCFBE0)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7BCF900)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7BCF4E0)
#define MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7BCF640)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWaterAreaFurnitureCfg_TypeDefinitionIndex = 38084;

	struct alignas(4) BWaterAreaFurnitureCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_disablecreaturespawn()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET_DISABLECREATURESPAWN_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_placenoiseid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET_PLACENOISEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg, ::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg, ::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWATERAREAFURNITURECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
