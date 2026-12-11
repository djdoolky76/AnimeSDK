#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_ACTIVECONDITIONSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A1C100)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_ACTIVECONDITIONSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A1C720)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_CHANGELIST_OFFSET UNITYSDK_OFFSET(0x6A1CF60)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_DEACTIVECONDITIONSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A1CA10)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_DEACTIVECONDITIONSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A1CD50)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A1D200)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GETCHANGELIST_OFFSET UNITYSDK_OFFSET(0x6A1CC00)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A1C8C0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A1CE10)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_ACTIVECONDITIONSTR_OFFSET UNITYSDK_OFFSET(0x6A1D660)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_CHANGELISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6A1CD20)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_CHANGELISTSHARE_OFFSET UNITYSDK_OFFSET(0x6A1C820)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_DEACTIVECONDITIONSTR_OFFSET UNITYSDK_OFFSET(0x6A1C7E0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6A1C680)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x6A1D450)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A1D440)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A1D1F0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A1C990)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A1CD10)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A1D4F0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A1D120)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A1D6A0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A1D2D0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A1C4F0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6A1CB40)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A1C230)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDefaultSceneOccupyCfg_TypeDefinitionIndex = 32858;

	struct alignas(4) BDefaultSceneOccupyCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean activeconditionstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_ACTIVECONDITIONSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean activeconditionstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_ACTIVECONDITIONSTR_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_deactiveconditionstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_DEACTIVECONDITIONSTR_OFFSET))(this);
		}

		::System::Boolean get_changelistshare()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_CHANGELISTSHARE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean deactiveconditionstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_DEACTIVECONDITIONSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getchangelist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GETCHANGELIST_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_changelistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_CHANGELISTLENGTH_OFFSET))(this);
		}

		::System::Boolean deactiveconditionstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_DEACTIVECONDITIONSTR_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 changelist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_CHANGELIST_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg, ::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_priority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_PRIORITY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_activeconditionstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_GET_ACTIVECONDITIONSTR_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg, ::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
