#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AA3DD0)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6AA3EA0)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6AA4030)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_BOXPOSX_OFFSET UNITYSDK_OFFSET(0x6AA3A50)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_BOXPOSZ_OFFSET UNITYSDK_OFFSET(0x6AA39A0)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_EMPTYBOXID_OFFSET UNITYSDK_OFFSET(0x6AA4180)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_FULLBOXID_OFFSET UNITYSDK_OFFSET(0x6AA3900)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6AA3580)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6AA3AF0)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6AA3A40)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6AA3700)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6AA3880)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6AA3620)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AA3710)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6AA3630)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AA3C60)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6AA3B90)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6AA33F0)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6AA3F70)
#define MIHOYO_HYG_EXCELDATA_BBOXPOSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6AA3130)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBoxPosCfg_TypeDefinitionIndex = 33203;

	struct alignas(4) BBoxPosCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BBoxPosCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBoxPosCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBoxPosCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBoxPosCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoxPosCfg, ::miHoYo::HYG::ExcelData::BBoxPosCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBoxPosCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoxPosCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoxPosCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoxPosCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_fullboxid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_FULLBOXID_OFFSET))(this);
		}

		::System::Int32 get_boxposz()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_BOXPOSZ_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_boxposx()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_BOXPOSX_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBoxPosCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBoxPosCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoxPosCfg, ::miHoYo::HYG::ExcelData::BBoxPosCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBoxPosCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoxPosCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoxPosCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoxPosCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBoxPosCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBoxPosCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_emptyboxid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOXPOSCFG_GET_EMPTYBOXID_OFFSET))(this);
		}
	};
}
