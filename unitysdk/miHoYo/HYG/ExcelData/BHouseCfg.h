#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7044570)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7043EA0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7044760)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_DOORTYPE_OFFSET UNITYSDK_OFFSET(0x70449E0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_EXTRASCENEID_OFFSET UNITYSDK_OFFSET(0x70448B0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x7043D20)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7043E00)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7044950)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x70446C0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7044040)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7044B50)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7044640)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x70444A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7044CD0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7044A80)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7044B60)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7043F70)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7044310)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG___INIT_OFFSET UNITYSDK_OFFSET(0x70444B0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7044050)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseCfg_TypeDefinitionIndex = 35487;

	struct alignas(4) BHouseCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_IDCFG_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCfg, ::miHoYo::HYG::ExcelData::BHouseCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHouseCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_sceneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_SCENEID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_extrasceneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_EXTRASCENEID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_doortype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET_DOORTYPE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHouseCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCfg, ::miHoYo::HYG::ExcelData::BHouseCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
