#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67CC040)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67CBF70)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67CC110)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x67CB700)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET_ISFIXEDOBJECT_OFFSET UNITYSDK_OFFSET(0x67CB9A0)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET_LITTLEPLANETID_OFFSET UNITYSDK_OFFSET(0x67CBC90)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET_ORIGINID_OFFSET UNITYSDK_OFFSET(0x67CC260)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET_REGIONTYPE_OFFSET UNITYSDK_OFFSET(0x67CB820)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x67CB980)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67CBA40)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67CB7A0)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67CB990)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67CBBC0)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67CBA50)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67CBEA0)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67CBD30)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67CB570)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x67CB8C0)
#define MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67CB2B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLittlePlanetEntityCfg_TypeDefinitionIndex = 26539;

	struct alignas(4) BLittlePlanetEntityCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_regiontype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET_REGIONTYPE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_isfixedobject()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET_ISFIXEDOBJECT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg, ::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_littleplanetid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET_LITTLEPLANETID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg, ::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_originid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLITTLEPLANETENTITYCFG_GET_ORIGINID_OFFSET))(this);
		}
	};
}
