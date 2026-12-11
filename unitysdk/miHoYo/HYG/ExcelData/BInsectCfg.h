#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_AREA_EQUALS_OFFSET UNITYSDK_OFFSET(0x670AAB0)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_AREA_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x670AC20)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x670AEE0)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x670B5A0)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x670B740)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET_AREA_OFFSET UNITYSDK_OFFSET(0x670ABE0)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x670AD70)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x670AA00)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x670ACE0)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x670B590)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x670AAA0)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x670AE60)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x670AE50)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x670B890)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x670B670)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x670BA00)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x670B400)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x670B270)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x670B4D0)
#define MIHOYO_HYG_EXCELDATA_BINSECTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x670AFB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BInsectCfg_TypeDefinitionIndex = 31228;

	struct alignas(4) BInsectCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean area_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_AREA_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_area()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET_AREA_OFFSET))(this);
		}

		::System::Boolean area_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_AREA_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BInsectCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BInsectCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BInsectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BInsectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInsectCfg, ::miHoYo::HYG::ExcelData::BInsectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BInsectCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BInsectCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BInsectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BInsectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInsectCfg, ::miHoYo::HYG::ExcelData::BInsectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_GETMAINKEY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_GET_IDCFG_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BInsectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInsectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInsectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInsectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BInsectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInsectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInsectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInsectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
