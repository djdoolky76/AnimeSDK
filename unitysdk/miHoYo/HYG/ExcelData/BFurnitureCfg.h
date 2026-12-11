#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_DESKTOPMATERIAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D019C0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_DESKTOPMATERIAL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7D01540)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D01C60)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D01600)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GETMAINCOLORTAG_OFFSET UNITYSDK_OFFSET(0x7D00F70)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D00C10)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GETMATERIALTAG_OFFSET UNITYSDK_OFFSET(0x7D010B0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_ACTIONDIR_OFFSET UNITYSDK_OFFSET(0x7D01EF0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_ACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x7D01BC0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_CLASSIFICATION_OFFSET UNITYSDK_OFFSET(0x7D00750)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_COLLIDECHECK_OFFSET UNITYSDK_OFFSET(0x7D00A40)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_DESKTOPMATERIAL_OFFSET UNITYSDK_OFFSET(0x7D01D30)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D00D60)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_MAINCOLORTAGLENGTH_OFFSET UNITYSDK_OFFSET(0x7D01080)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_MATERIALTAGLENGTH_OFFSET UNITYSDK_OFFSET(0x7D007F0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_PACKAGEID_OFFSET UNITYSDK_OFFSET(0x7D00820)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_PLANETYPE_OFFSET UNITYSDK_OFFSET(0x7D016E0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_SEATSLOTASSETNAME_OFFSET UNITYSDK_OFFSET(0x7D00690)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D016D0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D008C0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D006D0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D01EE0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_MAINCOLORTAG_OFFSET UNITYSDK_OFFSET(0x7D008D0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_MATERIALTAG_OFFSET UNITYSDK_OFFSET(0x7D01780)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D018F0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D00E00)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D01D70)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D01AF0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_SEATSLOTASSETNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D00AE0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG_SEATSLOTASSETNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7D011C0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D00440)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D005D0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D01280)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurnitureCfg_TypeDefinitionIndex = 38776;

	struct alignas(4) BFurnitureCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BFurnitureCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_seatslotassetname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_SEATSLOTASSETNAME_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_classification()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_CLASSIFICATION_OFFSET))(this);
		}

		::System::Int32 get_materialtagLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_MATERIALTAGLENGTH_OFFSET))(this);
		}

		::System::UInt32 get_packageid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_PACKAGEID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* maincolortag(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_MAINCOLORTAG_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 get_collidecheck()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_COLLIDECHECK_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean seatslotassetname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_SEATSLOTASSETNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFurnitureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getmaincolortag()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GETMAINCOLORTAG_OFFSET))(this);
		}

		::System::Int32 get_maincolortagLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_MAINCOLORTAGLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getmaterialtag()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GETMATERIALTAG_OFFSET))(this);
		}

		::System::Boolean seatslotassetname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_SEATSLOTASSETNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFurnitureCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean desktopmaterial_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_DESKTOPMATERIAL_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_planetype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_PLANETYPE_OFFSET))(this);
		}

		::System::String* materialtag(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_MATERIALTAG_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFurnitureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnitureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureCfg, ::miHoYo::HYG::ExcelData::BFurnitureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean desktopmaterial_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_DESKTOPMATERIAL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFurnitureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnitureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureCfg, ::miHoYo::HYG::ExcelData::BFurnitureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_actiontype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_ACTIONTYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_desktopmaterial()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_DESKTOPMATERIAL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFurnitureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_actiondir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURECFG_GET_ACTIONDIR_OFFSET))(this);
		}
	};
}
