#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73CE420)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73CDAD0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x73CDEC0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET_DEFAULTUNLOCK_OFFSET UNITYSDK_OFFSET(0x73CD960)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET_FOOTSTEPCONVERTID_OFFSET UNITYSDK_OFFSET(0x73CD8C0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x73CD820)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET_SPECEFFECT_OFFSET UNITYSDK_OFFSET(0x73CD3E0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET_SPECEFFECT_TYPE_OFFSET UNITYSDK_OFFSET(0x73CD610)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x73CE400)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73CE410)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73CD590)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x73CDBA0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73CD6B0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73CD310)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73CDA00)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73CD420)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_SPECEFFECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x73CE2D0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_SPECEFFECT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73CDE00)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73CDBB0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x73CDD40)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73CE010)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOutfitsSpecEffectCfg_TypeDefinitionIndex = 37222;

	struct alignas(4) BOutfitsSpecEffectCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg, ::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_speceffect()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET_SPECEFFECT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_speceffect_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET_SPECEFFECT_TYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_footstepconvertid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET_FOOTSTEPCONVERTID_OFFSET))(this);
		}

		::System::UInt32 get_defaultunlock()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET_DEFAULTUNLOCK_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg, ::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean speceffect_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_SPECEFFECT_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean speceffect_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_SPECEFFECT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSSPECEFFECTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
