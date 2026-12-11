#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FABE90)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FABF60)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FAB4D0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET_BASEWEIGHT_OFFSET UNITYSDK_OFFSET(0x6FAB430)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6FAB620)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET_SEARCHRANGE_OFFSET UNITYSDK_OFFSET(0x6FAB990)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET_TAGBOOSTWEIGHT_OFFSET UNITYSDK_OFFSET(0x6FAC320)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET_TAGTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x6FAC1B0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FAC030)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FABA30)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FAB910)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FAB6C0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FAC040)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FAB6D0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FAC250)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FAB7A0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FABD00)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FAC3C0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FABA40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropMutantTemplateCfg_TypeDefinitionIndex = 35158;

	struct alignas(4) BCropMutantTemplateCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_baseweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET_BASEWEIGHT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg, ::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_searchrange()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET_SEARCHRANGE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_tagthreshold()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET_TAGTHRESHOLD_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg, ::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_tagboostweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG_GET_TAGBOOSTWEIGHT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
