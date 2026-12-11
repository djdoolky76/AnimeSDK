#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74989F0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7499140)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GETINVALIDMAPCELLS_OFFSET UNITYSDK_OFFSET(0x749A0E0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74997A0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GETTAG_OFFSET UNITYSDK_OFFSET(0x7498C70)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_GROWINGID_OFFSET UNITYSDK_OFFSET(0x7498E50)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7499210)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_INSPECTSIZE_OFFSET UNITYSDK_OFFSET(0x74999B0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_INVALIDMAPCELLSLENGTH_OFFSET UNITYSDK_OFFSET(0x7499770)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7499460)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_SEASONMODECHECK_OFFSET UNITYSDK_OFFSET(0x749A2B0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_TAGLENGTH_OFFSET UNITYSDK_OFFSET(0x74992B0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_TERRAINCELLCHECKRADIUS_OFFSET UNITYSDK_OFFSET(0x74996D0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x749A0D0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74992E0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7498AC0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7498FC0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_INVALIDMAPCELLS_OFFSET UNITYSDK_OFFSET(0x7499F10)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7498B40)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74998F0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74994A0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7498EF0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74992F0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7498D80)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_SEASONMODECHECK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7499DE0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_SEASONMODECHECK_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7499610)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_TAG_OFFSET UNITYSDK_OFFSET(0x7498FD0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7499D10)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x749A1F0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7499A50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTreePlantCfg_TypeDefinitionIndex = 37636;

	struct alignas(4) BTreePlantCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Gettag()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GETTAG_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTreePlantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreePlantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreePlantCfg, ::miHoYo::HYG::ExcelData::BTreePlantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_growingid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_GROWINGID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTreePlantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreePlantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreePlantCfg, ::miHoYo::HYG::ExcelData::BTreePlantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET___POS_OFFSET))(this);
		}

		::System::String* tag(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_TAG_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_tagLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_TAGLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTreePlantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreePlantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreePlantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreePlantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTreePlantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreePlantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreePlantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreePlantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean seasonmodecheck_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_SEASONMODECHECK_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_terraincellcheckradius()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_TERRAINCELLCHECKRADIUS_OFFSET))(this);
		}

		::System::Int32 get_invalidmapcellsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_INVALIDMAPCELLSLENGTH_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_inspectsize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_INSPECTSIZE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTreePlantCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTreePlantCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean seasonmodecheck_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_SEASONMODECHECK_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 invalidmapcells(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_INVALIDMAPCELLS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getinvalidmapcells()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GETINVALIDMAPCELLS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTreePlantCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTreePlantCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_seasonmodecheck()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFG_GET_SEASONMODECHECK_OFFSET))(this);
		}
	};
}
