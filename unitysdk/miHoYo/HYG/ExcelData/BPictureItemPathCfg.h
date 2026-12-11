#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x63A19F0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63A1B50)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x63A2530)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x63A2080)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET_PICPATH_OFFSET UNITYSDK_OFFSET(0x63A2410)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x63A1C20)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63A2450)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63A1AC0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x63A1B40)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63A22A0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63A17F0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63A2680)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63A2460)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_PICPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x63A18C0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_PICPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63A21E0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63A1EF0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG___INIT_OFFSET UNITYSDK_OFFSET(0x63A2120)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63A1C30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPictureItemPathCfg_TypeDefinitionIndex = 29302;

	struct alignas(4) BPictureItemPathCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPictureItemPathCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPictureItemPathCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPictureItemPathCfg, ::miHoYo::HYG::ExcelData::BPictureItemPathCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean picpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_PICPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPictureItemPathCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPictureItemPathCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean picpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_PICPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPictureItemPathCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPictureItemPathCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPictureItemPathCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPictureItemPathCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_picpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET_PICPATH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPictureItemPathCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPictureItemPathCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPictureItemPathCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPictureItemPathCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPictureItemPathCfg, ::miHoYo::HYG::ExcelData::BPictureItemPathCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPictureItemPathCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPictureItemPathCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPictureItemPathCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPictureItemPathCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
