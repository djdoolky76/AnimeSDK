#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EACCF0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EACEE0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EAD110)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EAD350)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7EAD560)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x7EAD310)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET_FEATURETYPE_OFFSET UNITYSDK_OFFSET(0x7EAD6B0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET_HIGHPERCISIONASSETPATH_OFFSET UNITYSDK_OFFSET(0x7EACA40)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7EAC850)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7EACA80)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EAD550)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EAD820)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EAC8F0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EAD750)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_HIGHPERCISIONASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EAD420)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_HIGHPERCISIONASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EACE20)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EAD1E0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EAD760)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EACB80)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EAC970)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EAD830)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EACFA0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EAC6C0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7EACAC0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7EAC400)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlanetTextureCfg_TypeDefinitionIndex = 27618;

	struct alignas(4) BPlanetTextureCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BPlanetTextureCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTextureCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlanetTextureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetTextureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTextureCfg, ::miHoYo::HYG::ExcelData::BPlanetTextureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_highpercisionassetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET_HIGHPERCISIONASSETPATH_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET_NAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlanetTextureCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTextureCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlanetTextureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTextureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTextureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTextureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean highpercisionassetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_HIGHPERCISIONASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlanetTextureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTextureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTextureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTextureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean highpercisionassetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_HIGHPERCISIONASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_featuretype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET_FEATURETYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlanetTextureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetTextureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTextureCfg, ::miHoYo::HYG::ExcelData::BPlanetTextureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
