#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_CHT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6889950)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_CHT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6887680)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_DE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6888D30)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_DE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68875C0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_EN_EQUALS_OFFSET UNITYSDK_OFFSET(0x6887740)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_EN_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6888BB0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_EQUALS_OFFSET UNITYSDK_OFFSET(0x6887FF0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_ES_EQUALS_OFFSET UNITYSDK_OFFSET(0x6888A80)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_ES_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6887330)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_FR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6888950)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_FR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6889600)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68874B0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_CHT_OFFSET UNITYSDK_OFFSET(0x6889850)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_DE_OFFSET UNITYSDK_OFFSET(0x6888720)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_EN_OFFSET UNITYSDK_OFFSET(0x6888280)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_ES_OFFSET UNITYSDK_OFFSET(0x6889100)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_FR_OFFSET UNITYSDK_OFFSET(0x6887930)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_ID_OFFSET UNITYSDK_OFFSET(0x6887580)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_IT_OFFSET UNITYSDK_OFFSET(0x6887C00)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_JP_OFFSET UNITYSDK_OFFSET(0x6887EE0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_KR_OFFSET UNITYSDK_OFFSET(0x6888380)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_PT_OFFSET UNITYSDK_OFFSET(0x6887BC0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_RU_OFFSET UNITYSDK_OFFSET(0x6888F90)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_SC_OFFSET UNITYSDK_OFFSET(0x68895C0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_TH_OFFSET UNITYSDK_OFFSET(0x6887EA0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_TR_OFFSET UNITYSDK_OFFSET(0x6889580)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_VI_OFFSET UNITYSDK_OFFSET(0x6887090)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET___BB_OFFSET UNITYSDK_OFFSET(0x6888140)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6887FE0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x68880C0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET___POS_OFFSET UNITYSDK_OFFSET(0x68892D0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_ID_EQUALS_OFFSET UNITYSDK_OFFSET(0x68870D0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_ID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6887F20)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_IT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6889450)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_IT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68873F0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_JP_EQUALS_OFFSET UNITYSDK_OFFSET(0x68885F0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_JP_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6889140)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_KR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6888760)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_KR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68882C0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6889200)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68883C0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68892E0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6887970)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_PT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6888FD0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_PT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6888890)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_RU_EQUALS_OFFSET UNITYSDK_OFFSET(0x6887C40)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_RU_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6889890)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_SC_EQUALS_OFFSET UNITYSDK_OFFSET(0x6887D70)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_SC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6888C70)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_TH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6887200)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_TH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6887A40)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_TR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6888150)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_TR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6888530)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_VI_EQUALS_OFFSET UNITYSDK_OFFSET(0x6888E60)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW_VI_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6887870)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68896C0)
#define MIHOYO_HYG_EXCELDATA_TEXTMAPROW___INIT_OFFSET UNITYSDK_OFFSET(0x6887B00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int TextMapRow_TypeDefinitionIndex = 31865;

	struct alignas(4) TextMapRow
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_vi()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_VI_OFFSET))(this);
		}

		::System::Boolean id_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_ID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean th_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_TH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean es_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_ES_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean it_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_IT_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_ID_OFFSET))(this);
		}

		::System::Boolean de_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_DE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean cht_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_CHT_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean en_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_EN_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean vi_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_VI_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_fr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_FR_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::TextMapRow EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::TextMapRow B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::TextMapRow, ::miHoYo::HYG::ExcelData::TextMapRow))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean th_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_TH_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_pt()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_PT_OFFSET))(this);
		}

		::System::String* get_it()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_IT_OFFSET))(this);
		}

		::System::Boolean ru_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_RU_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean sc_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_SC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_th()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_TH_OFFSET))(this);
		}

		::System::String* get_jp()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_JP_OFFSET))(this);
		}

		::System::Boolean id_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_ID_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET___BB_OFFSET))(this);
		}

		::System::Boolean tr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_TR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_en()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_EN_OFFSET))(this);
		}

		::System::Boolean kr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_KR_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_kr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_KR_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::TextMapRow EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::TextMapRow> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::TextMapRow, ::System::Nullable_1<::miHoYo::HYG::ExcelData::TextMapRow>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_TR_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean jp_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_JP_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_de()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_DE_OFFSET))(this);
		}

		::System::Boolean kr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_KR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean pt_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_PT_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean fr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_FR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean es_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_ES_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean en_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_EN_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean sc_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_SC_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean de_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_DE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean vi_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_VI_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_ru()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_RU_OFFSET))(this);
		}

		::System::Boolean pt_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_PT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_es()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_ES_OFFSET))(this);
		}

		::System::Boolean jp_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_JP_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::TextMapRow EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::TextMapRow B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::TextMapRow, ::miHoYo::HYG::ExcelData::TextMapRow))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::TextMapRow EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::TextMapRow> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::TextMapRow, ::System::Nullable_1<::miHoYo::HYG::ExcelData::TextMapRow>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean it_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_IT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_tr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_TR_OFFSET))(this);
		}

		::System::String* get_sc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_SC_OFFSET))(this);
		}

		::System::Boolean fr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_FR_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::TextMapRow __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::TextMapRow(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_cht()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_GET_CHT_OFFSET))(this);
		}

		::System::Boolean ru_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_RU_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean cht_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_TEXTMAPROW_CHT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
