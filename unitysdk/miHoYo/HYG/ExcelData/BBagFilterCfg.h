#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_BAGFILTERNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x69C3480)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_BAGFILTERNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69C2770)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69C33B0)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69C3160)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x69C2BF0)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET_BAGFILTERID_OFFSET UNITYSDK_OFFSET(0x69C38D0)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET_BAGFILTERNAME_OFFSET UNITYSDK_OFFSET(0x69C29C0)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET_BAGTYPEID_OFFSET UNITYSDK_OFFSET(0x69C26C0)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x69C2D40)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET_ITEMTAG_OFFSET UNITYSDK_OFFSET(0x69C36E0)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x69C3720)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69C2760)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69C2B70)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69C33A0)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_ITEMTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69C35B0)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_ITEMTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69C2DE0)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69C3730)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69C3230)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69C3800)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69C2A00)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69C2830)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x69C2600)
#define MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69C2EA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBagFilterCfg_TypeDefinitionIndex = 32632;

	struct alignas(4) BBagFilterCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_bagtypeid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET_BAGTYPEID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean bagfiltername_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_BAGFILTERNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBagFilterCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBagFilterCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_bagfiltername()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET_BAGFILTERNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBagFilterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagFilterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagFilterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagFilterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean itemtag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_ITEMTAG_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBagFilterCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBagFilterCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBagFilterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagFilterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagFilterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagFilterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean bagfiltername_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_BAGFILTERNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean itemtag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_ITEMTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_itemtag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET_ITEMTAG_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBagFilterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBagFilterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagFilterCfg, ::miHoYo::HYG::ExcelData::BBagFilterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBagFilterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBagFilterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagFilterCfg, ::miHoYo::HYG::ExcelData::BBagFilterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_bagfilterid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGFILTERCFG_GET_BAGFILTERID_OFFSET))(this);
		}
	};
}
